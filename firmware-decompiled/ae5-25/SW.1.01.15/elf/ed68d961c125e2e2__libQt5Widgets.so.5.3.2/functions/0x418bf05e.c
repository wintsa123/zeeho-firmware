// 功能：功能未能确认；可见对 QRect::contains、SUB41 的调用。
// 名称：hitButton
// 地址：0x418bf05e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::hitButton(QPoint const&) const */

void __thiscall QAbstractButton::hitButton(QAbstractButton *this,QPoint *param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  int local_10;
  int iStack_c;

  iVar1 = *(int *)(this + 0x14);
  local_10 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  iStack_c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  local_18 = 0;
  uStack_14 = 0;
  QRect::contains((QPoint *)&local_18,SUB41(param_1,0));
  return;
}
