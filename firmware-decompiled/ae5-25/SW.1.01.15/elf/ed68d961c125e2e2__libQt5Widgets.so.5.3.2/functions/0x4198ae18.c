// 功能：调用 QScroller::stateChanged 处理状态变化。
// 名称：FUN_4198ae18
// 地址：0x4198ae18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198ae18(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  QScroller *local_34;
  QEvent aQStack_30 [36];

  local_34 = *(QScroller **)(param_1 + 0xc4);
  if (*(int *)(param_1 + 0x48) == param_2) {
    return;
  }
  switch(param_2) {
  case 0:
    QAbstractAnimation::stop();
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    if (*(char *)(param_1 + 0x4c) == '\0') {
      QScrollEvent::QScrollEvent((QScrollEvent *)aQStack_30,param_1 + 0x34,param_1 + 0x3c,2);
      QCoreApplication::sendSpontaneousEvent(*(QObject **)(param_1 + 8),aQStack_30);
      *(undefined1 *)(param_1 + 0x4c) = 1;
      QScrollEvent::~QScrollEvent((QScrollEvent *)aQStack_30);
    }
    goto LAB_4198ae38;
  case 1:
    QAbstractAnimation::stop();
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0xb8);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0xbc);
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    uVar1 = 1;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    if (*(int *)(param_1 + 0x48) == 1) {
      iVar3 = *(int *)(param_1 + 0xc0);
      *(undefined1 *)(iVar3 + 0xc) = 1;
      QAbstractAnimation::start(iVar3,0);
      *(undefined1 *)(iVar3 + 0xc) = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
    uVar1 = 2;
    break;
  case 3:
    iVar3 = *(int *)(param_1 + 0xc0);
    *(undefined1 *)(iVar3 + 0xc) = 1;
    QAbstractAnimation::start(iVar3,0);
    *(undefined1 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    uVar1 = 3;
    break;
  default:
    *(int *)(param_1 + 0x48) = param_2;
    goto LAB_4198ae38;
  }
  *(undefined4 *)(param_1 + 0x48) = uVar1;
LAB_4198ae38:
  if (*(int *)(param_1 + 0x48) - 2U < 2) {
    uVar1 = FUN_41988fc4();
    FUN_4198bfb0(uVar1,&local_34,aQStack_30);
  }
  else {
    piVar2 = (int *)FUN_41988fc4();
    if (*(int *)(*piVar2 + 0xc) != 0) {
      FUN_41989e9e(piVar2,&local_34);
    }
  }
  QScroller::stateChanged(local_34,*(undefined4 *)(param_1 + 0x48));
  return;
}
