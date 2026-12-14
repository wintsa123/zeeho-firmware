// 功能：实现 statusBar：处理相关业务逻辑；调用 QMainWindow::statusBar、FUN_418e5276、operator_new、QStatusBar::QStatusBar、QSizePolicy::setControlType，根据条件分支处理，返回处理结果。
// 名称：statusBar
// 地址：0x418e3bb2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::statusBar() const */

QStatusBar * QMainWindow::statusBar(void)

{
  QWidget *in_r0;
  QStatusBar *this;
  undefined4 local_14 [2];

  this = (QStatusBar *)FUN_418e5276(*(undefined4 *)(*(int *)(in_r0 + 4) + 0x100));
  if (this == (QStatusBar *)0x0) {
    this = operator_new(0x18);
    QStatusBar::QStatusBar(this,in_r0);
    local_14[0] = 0xd0000;
    QSizePolicy::setControlType((QSizePolicy *)local_14,1);
    QWidget::setSizePolicy(this,local_14[0]);
    setStatusBar((QMainWindow *)in_r0,this);
  }
  return this;
}
