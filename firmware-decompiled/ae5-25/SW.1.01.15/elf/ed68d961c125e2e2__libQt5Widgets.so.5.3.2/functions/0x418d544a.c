// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x108) 的值。
// 名称：allowedAreas
// 地址：0x418d544a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::allowedAreas() const */

undefined4 __thiscall QDockWidget::allowedAreas(QDockWidget *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x108);
}
