#include <iostream>
using namespace std;

//			(회복량,	Hp포션 포인터,	Mp포션 포인터,	HP포인터, MP포인터, HPMP 포션 구분)
void setPotion(int count, int* p_HpPotion, int* p_MpPotion, int* HP, int* MP, bool HpMp) {
	if (HpMp) { // HP 포션
		if (*p_HpPotion > 0) {
			(*p_HpPotion)--;
			*HP += count;
			cout << "HP 포션 사용! HP +" << count << " (남은 HP포션 개수: " << *p_HpPotion << ")\n";
		}
		else {
			cout << "HP 포션을 다썼습니다....\n";
		}
	}
	else { // MP 포션
		if (*p_MpPotion > 0) {
			(*p_MpPotion)--;
			*MP += count;
			cout << "MP 포션 사용! MP +" << count << " (남은 MP포션 개수: " << *p_MpPotion << ")\n";
		}
		else {
			cout << "MP 포션을 다썼습니다...\n";
		}
	}
}

int main() {
	int status[4]; // HP, MP, 공격력, 방어력
	int HpPotion = 5;  // HP 포션 개수
	int MpPotion = 5;  // MP 포션 개수
	int number; //메뉴 번호

	//HP MP 입력
	while (1) {
		cout << "HP와 MP를 입력하세요 (예: 200 100): ";
		cin >> status[0] >> status[1];

		if (status[0] > 50 && status[1] > 50)
			break;

		cout << "HP와 MP의 값이 50을 초과해야 합니다. 다시 입력해주세요!" << endl;
	}

	//공격력 방어력 입력
	while (1) {
		cout << "공격력과 방어력을 입력하세요 (예: 30 20): ";
		cin >> status[2] >> status[3];

		if (status[2] > 0 && status[3] > 0)
			break;

		cout << "공격력과 방어력의 값이 0을 초과해야 합니다. 다시 입력해주세요!" << endl;
	}

	//초기상태 텍스트 출력
	cout << "\n=== 초기 상태 ===\n";
	cout << "HP: " << status[0] << " | MP: " << status[1] << "\n";
	cout << "공격력: " << status[2] << " | 방어력: " << status[3] << "\n";
	cout << "HP 포션: " << HpPotion << " | MP 포션: " << MpPotion << "\n";

	//메뉴 출력
	cout << "\n=== 메뉴 ===\n";
	cout << "1. HP 회복\n";
	cout << "2. MP 회복\n";
	cout << "3. HP 강화\n";
	cout << "4. MP 강화\n";
	cout << "5. 공격 스킬 사용\n";
	cout << "6. 필살기 사용\n";
	cout << "7. 나가기\n";

	while (1) {

		cout << "번호를 입력하세요: ";
		cin >> number;

		switch (number) {
		case 1: // HP 회복
			setPotion(20, &HpPotion, &MpPotion, &status[0], &status[1], 0);
			cout << "현재 HP : " << status[0] << endl;
			break;

		case 2: // MP 회복
			setPotion(20, &HpPotion, &MpPotion, &status[0], &status[1], 1);
			cout << "현재 MP : " << status[1] << endl;
			break;

		case 3: // HP 강화
			status[0] *= 2;
			cout << "HP가 2배 증가했습니다!\n" << "현재 HP : " << status[0] << endl;
			break;

		case 4: // MP 강화
			status[1] *= 2;
			cout << "MP가 2배 증가했습니다!\n" << "현재 MP : " << status[1] << endl;
			break;

		case 5: // 공격 스킬
			if (status[1] >= 50) {
				status[1] -= 50;
				cout << "공격 스킬 사용! (" << status[2] * 2 << " 데미지)\n";
				cout << "현재 MP : " << status[1] << endl;
			}
			else {
				cout << "MP가 부족합니다.\n";
			}
			break;

		case 6: // 필살기
			if (status[1] >= 50) {
				status[1] /= 2;
				cout << "필살기 발동! (" << status[2] * 5 << " 데미지)\n";
				cout << "현재 MP : " << status[1] << endl;
			}
			else {
				cout << "MP가 부족합니다.\n";
			}
			break;

		case 7: // 종료
			cout << "게임을 종료합니다.\n";
			break;

		default:
			cout << "잘못된 입력입니다. 다시 선택하세요.\n";
			break;

		}

	}

	return 0;
}
