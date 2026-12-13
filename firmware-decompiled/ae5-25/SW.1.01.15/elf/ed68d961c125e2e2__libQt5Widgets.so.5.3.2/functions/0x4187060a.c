// 功能：QApplicationPrivate：设置 SystemPalette。
// 名称：setSystemPalette
// 地址：0x4187060a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::setSystemPalette(QPalette const&) */

void QApplicationPrivate::setSystemPalette(QPalette *param_1)

{
  QPalette *this;
  QPalette *apQStack_20 [3];

  apQStack_20[0] = param_1;
  QPalette::QPalette((QPalette *)apQStack_20);
  QPalette::operator=((QPalette *)apQStack_20,param_1);
  if (sys_pal == (QPalette *)0x0) {
    this = operator_new(8);
    QPalette::QPalette(this,(QPalette *)apQStack_20);
    sys_pal = this;
  }
  else {
    QPalette::operator=(sys_pal,(QPalette *)apQStack_20);
  }
  if (set_pal == 0) {
    QApplication::setPalette(sys_pal,(char *)0x0);
  }
  QPalette::~QPalette((QPalette *)apQStack_20);
  return;
}
