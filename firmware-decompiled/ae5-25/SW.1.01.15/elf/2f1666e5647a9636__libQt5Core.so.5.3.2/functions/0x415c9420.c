// 功能：功能未能确认；可见对 QAbstractState::event 的调用。
// 名称：event
// 地址：0x415c9420
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QState::event(QEvent*) */

void __thiscall QState::event(QState *this,QEvent *param_1)

{
  short sVar1;
  int iVar2;

  sVar1 = *(short *)(param_1 + 8);
  if ((sVar1 == 0x44) || (sVar1 == 0x47)) {
    iVar2 = *(int *)(this + 4);
    *(undefined1 *)(iVar2 + 0x54) = 1;
    *(undefined1 *)(iVar2 + 0x5c) = 1;
    if ((sVar1 == 0x47) && (*(int *)(iVar2 + 0x4c) == *(int *)(param_1 + 0xc))) {
      *(undefined4 *)(iVar2 + 0x4c) = 0;
    }
  }
  QAbstractState::event((QEvent *)this);
  return;
}
