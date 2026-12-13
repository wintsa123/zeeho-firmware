// 功能：QMenu：判断是否为 TearOffEnabled。
// 名称：isTearOffEnabled
// 地址：0x418e7f64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::isTearOffEnabled() const */

byte __thiscall QMenu::isTearOffEnabled(QMenu *this)

{
  return *(byte *)(*(int *)(this + 4) + 0x160) & 1;
}
