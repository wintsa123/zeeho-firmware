// 功能：实现 desktop：处理相关业务逻辑；调用 QApplication::desktop、operator_new、QDesktopWidget::QDesktopWidget，操作全局量 DAT_41a3a4e8，根据条件分支处理，返回处理结果。
// 名称：desktop
// 地址：0x4186f0e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::desktop() */

QDesktopWidget * QApplication::desktop(void)

{
  QDesktopWidget *this;

  if ((DAT_41a3a4e8 == (QDesktopWidget *)0x0) ||
     (*(char *)(*(int *)(DAT_41a3a4e8 + 0x14) + 8) != '\x11')) {
    this = operator_new(0x18);
    QDesktopWidget::QDesktopWidget(this);
    DAT_41a3a4e8 = this;
  }
  return DAT_41a3a4e8;
}
