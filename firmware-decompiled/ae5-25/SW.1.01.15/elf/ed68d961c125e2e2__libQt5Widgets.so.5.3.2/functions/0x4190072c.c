// 功能：QToolBar：判断是否为 Floating。
// 名称：isFloating
// 地址：0x4190072c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::isFloating() const */

uint __thiscall QToolBar::isFloating(QToolBar *this)

{
  return *(uint *)(*(int *)(this + 0x14) + 8) & 1;
}
