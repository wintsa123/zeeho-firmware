// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x100) 的值。
// 名称：tabBar
// 地址：0x418fae64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::tabBar() const */

undefined4 __thiscall QTabWidget::tabBar(QTabWidget *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x100);
}
