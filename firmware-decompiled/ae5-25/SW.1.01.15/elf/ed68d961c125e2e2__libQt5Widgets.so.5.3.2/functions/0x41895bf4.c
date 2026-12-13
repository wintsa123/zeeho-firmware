// 功能：将调用转交给 FUN_4186e0fe。
// 名称：containedWindow
// 地址：0x41895bf4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowContainer::containedWindow() const */

void __thiscall QWindowContainer::containedWindow(QWindowContainer *this)

{
  FUN_4186e0fe(*(int *)(this + 4) + 0x100);
  return;
}
