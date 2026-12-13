// 功能：BtCallStatusConText：设置 CurretStatus。
// 名称：setCurretStatus
// 地址：0x36388
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtCallStatusConText::setCurretStatus(BtCallEvent) */

void __thiscall BtCallStatusConText::setCurretStatus(BtCallStatusConText *this,int param_2)

{
  QDebug *pQVar1;
  BtCallStatus *pBVar2;
  int iVar3;
  QDebug aQStack_40 [4];
  AutoPrint aAStack_3c [8];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  AutoPrint::AutoPrint(aAStack_3c,"btphonemodule.cpp","setCurretStatus");
  local_34 = 1;
  uStack_30 = 0x1cd;
  local_2c = "btphonemodule.cpp";
  local_28 = "void BtCallStatusConText::setCurretStatus(BtCallEvent)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BtPhoneModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setCurretStatus");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," callEvent is 0x");
  hex(*(QTextStream **)pQVar1);
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_40);
  switch(param_2) {
  case 0x101:
    pBVar2 = operator_new(8);
    *(undefined4 *)(pBVar2 + 4) = 0;
    goto LAB_0003646a;
  case 0x102:
    pBVar2 = operator_new(8);
    iVar3 = 0xd3c;
    *(undefined4 *)(pBVar2 + 4) = 0;
    break;
  case 0x103:
    pBVar2 = operator_new(8);
    iVar3 = 0xc44;
    *(undefined4 *)(pBVar2 + 4) = 0;
    break;
  case 0x104:
    pBVar2 = operator_new(8);
    iVar3 = 0xbb0;
    *(undefined4 *)(pBVar2 + 4) = 0;
    break;
  case 0x105:
    pBVar2 = operator_new(8);
    iVar3 = 0xae0;
    *(undefined4 *)(pBVar2 + 4) = 0;
    break;
  case 0x106:
    pBVar2 = operator_new(8);
    iVar3 = 0xb8c;
    *(undefined4 *)(pBVar2 + 4) = 0;
    break;
  default:
    AutoPrint::point(aAStack_3c,0x1f1);
    pBVar2 = operator_new(8);
    *(undefined4 *)(pBVar2 + 4) = 0;
LAB_0003646a:
    iVar3 = 0xc34;
  }
  *(int *)pBVar2 = *(int *)((int)&__DT_PLTGOT + iVar3) + 8;
  setCurretStatus(this,pBVar2);
  AutoPrint::~AutoPrint(aAStack_3c);
  return;
}
