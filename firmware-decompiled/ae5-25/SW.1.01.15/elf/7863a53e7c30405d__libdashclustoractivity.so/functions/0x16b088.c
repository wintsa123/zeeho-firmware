// 功能：DashTheme04：初始化 ViewUi。
// 名称：initViewUi
// 地址：0x16b088
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::initViewUi() */

void __thiscall DashTheme04::initViewUi(DashTheme04 *this)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  Menu *this_00;
  char *pcVar4;
  uint uVar5;

  iVar3 = Menu::GetInstance((QWidget *)0x0);
  Menu::SetMenuIndex(iVar3);
  this_00 = (Menu *)Menu::GetInstance((QWidget *)0x0);
  Menu::SetOperatorFlag(this_00,true);
  iVar3 = ConfigWord::GetInstance();
  cVar1 = *(char *)(iVar3 + 10);
  if (cVar1 == '\x19') {
    QString::operator=((QString *)&Menu::dirProject,"AE4iMenu/");
    iVar3 = ConfigWord::GetInstance();
    bVar2 = *(byte *)(iVar3 + 0xb);
    iVar3 = ConfigWord::GetInstance();
    uVar5 = (bVar2 & 0x1f) >> 3;
    if (*(char *)(iVar3 + 0x1c) == '\0') {
      if (uVar5 == 2) {
        pcVar4 = "ShortMotoPic/";
      }
      else {
        if (uVar5 != 3) goto LAB_0016b0e6;
        pcVar4 = "LongMotoPic/";
      }
    }
    else {
      pcVar4 = "NewMoroPic/";
    }
  }
  else if (cVar1 == '\x1b') {
    QString::operator=((QString *)&Menu::dirProject,"FB70/");
    pcVar4 = "MotoPic/";
  }
  else if (cVar1 == -0x80) {
    QString::operator=((QString *)&Menu::dirProject,"AE4/");
    pcVar4 = "MotoPic/";
  }
  else {
    if (cVar1 != -0x7f) goto LAB_0016b0e6;
    QString::operator=((QString *)&Menu::dirProject,"FE42/");
    pcVar4 = "MotoPic/";
  }
  QString::operator=((QString *)&Menu::dirMotoPic,pcVar4);
LAB_0016b0e6:
  this[0x21c] = (DashTheme04)0x1;
  return;
}
