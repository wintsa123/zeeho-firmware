// 功能：功能未能确认；可见对 isCheckable、isChecked 的调用。
// 名称：nextCheckState
// 地址：0x418bff30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::nextCheckState() */

void __thiscall QAbstractButton::nextCheckState(QAbstractButton *this)

{
  byte bVar1;
  int iVar2;

  iVar2 = isCheckable(this);
  if (iVar2 == 0) {
    return;
  }
  bVar1 = isChecked(this);
  setChecked(this,(bool)(bVar1 ^ 1));
  return;
}
