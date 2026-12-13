// 功能：功能未能确认。
// 名称：overrideWindowFlags
// 地址：0x41880f02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::overrideWindowFlags(QFlags<Qt::WindowType>) */

void __thiscall QWidget::overrideWindowFlags(QWidget *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 0x14) + 8) = param_2;
  return;
}
