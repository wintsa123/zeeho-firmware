// 功能：功能未能确认；可见对 QLocale::QLocale 的调用。
// 名称：FUN_415a4006
// 地址：0x415a4006
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QLocale * FUN_415a4006(QLocale *param_1)

{
  QLocale *this;

  if (param_1 == (QLocale *)0x0) {
    this = operator_new(4);
    QLocale::QLocale(this);
  }
  else {
    this = operator_new(4);
    QLocale::QLocale(this,param_1);
  }
  return this;
}
