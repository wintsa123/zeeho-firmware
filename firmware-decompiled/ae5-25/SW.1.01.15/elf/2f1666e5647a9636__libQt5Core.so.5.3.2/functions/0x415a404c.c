// 功能：功能未能确认；可见对 QRegExp::QRegExp 的调用。
// 名称：FUN_415a404c
// 地址：0x415a404c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QRegExp * FUN_415a404c(QRegExp *param_1)

{
  QRegExp *this;

  if (param_1 == (QRegExp *)0x0) {
    this = operator_new(4);
    QRegExp::QRegExp(this);
  }
  else {
    this = operator_new(4);
    QRegExp::QRegExp(this,param_1);
  }
  return this;
}
