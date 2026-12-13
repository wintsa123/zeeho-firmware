// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x104) 的值。
// 名称：features
// 地址：0x418d5014
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::features() const */

undefined4 __thiscall QDockWidget::features(QDockWidget *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x104);
}
