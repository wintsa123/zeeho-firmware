// 功能：QActionGroup：判断是否为 Exclusive。
// 名称：isExclusive
// 地址：0x4186e33c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QActionGroup::isExclusive() const */

byte __thiscall QActionGroup::isExclusive(QActionGroup *this)

{
  return *(byte *)(*(int *)(this + 4) + 0x4c) & 1;
}
