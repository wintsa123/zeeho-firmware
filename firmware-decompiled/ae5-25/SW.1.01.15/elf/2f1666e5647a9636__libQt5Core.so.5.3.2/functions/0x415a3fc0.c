// 功能：功能未能确认；可见对 QUrl::QUrl 的调用。
// 名称：FUN_415a3fc0
// 地址：0x415a3fc0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QUrl * FUN_415a3fc0(QUrl *param_1)

{
  QUrl *this;

  if (param_1 == (QUrl *)0x0) {
    this = operator_new(4);
    QUrl::QUrl(this);
  }
  else {
    this = operator_new(4);
    QUrl::QUrl(this,param_1);
  }
  return this;
}
