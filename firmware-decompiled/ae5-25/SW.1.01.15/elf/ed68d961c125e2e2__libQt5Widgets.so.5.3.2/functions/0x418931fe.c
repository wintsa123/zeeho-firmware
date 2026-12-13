// 功能：QWidgetPrivate：设置 WindowOpacity_sys。
// 名称：setWindowOpacity_sys
// 地址：0x418931fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setWindowOpacity_sys(float) */

void __thiscall QWidgetPrivate::setWindowOpacity_sys(QWidgetPrivate *this,float param_1)

{
  int iVar1;
  QWidget *this_00;

  this_00 = *(QWidget **)(this + 4);
  iVar1 = QWidget::windowHandle(this_00);
  if (iVar1 == 0) {
    return;
  }
  QWidget::windowHandle(this_00);
  QWindow::setOpacity(param_1);
  return;
}
