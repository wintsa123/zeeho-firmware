// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x140) 的值。
// 名称：tabsClosable
// 地址：0x418f74c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::tabsClosable() const */

undefined1 __thiscall QTabBar::tabsClosable(QTabBar *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x140);
}
