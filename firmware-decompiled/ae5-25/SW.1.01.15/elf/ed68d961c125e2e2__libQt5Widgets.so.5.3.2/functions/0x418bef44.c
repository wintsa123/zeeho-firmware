// 功能：QAbstractButton：设置 Checkable。
// 名称：setCheckable
// 地址：0x418bef44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::setCheckable(bool) */

void __thiscall QAbstractButton::setCheckable(QAbstractButton *this,bool param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(*(int *)(this + 4) + 0x110);
  if ((bool)(bVar1 & 1) != param_1) {
    *(byte *)(*(int *)(this + 4) + 0x110) = bVar1 & 0xfc | param_1;
  }
  return;
}
