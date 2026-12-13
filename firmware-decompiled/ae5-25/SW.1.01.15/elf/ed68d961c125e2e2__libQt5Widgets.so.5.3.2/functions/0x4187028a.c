// 功能：将调用转交给 QApplicationPrivate::tryModalHelper。
// 名称：qt_tryModalHelper
// 地址：0x4187028a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_tryModalHelper(QWidget*, QWidget**) */

void qt_tryModalHelper(QWidget *param_1,QWidget **param_2)

{
  QApplicationPrivate::tryModalHelper(param_1,param_2);
  return;
}
