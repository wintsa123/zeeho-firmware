// 功能：实现 hitButton：处理相关业务逻辑；调用 QToolButton::hitButton、QAbstractButton::hitButton，根据条件分支处理，返回处理结果。
// 名称：hitButton
// 地址：0x41904f7e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::hitButton(QPoint const&) const */

undefined4 __thiscall QToolButton::hitButton(QToolButton *this,QPoint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  iVar1 = QAbstractButton::hitButton((QAbstractButton *)this,param_1);
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, (*(byte *)(iVar3 + 0x164) & 3) != 1)) {
    uVar2 = 1;
  }
  return uVar2;
}
