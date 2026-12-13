// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x153) 的值。
// 名称：documentMode
// 地址：0x418f74f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::documentMode() const */

undefined1 __thiscall QTabBar::documentMode(QTabBar *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x153);
}
