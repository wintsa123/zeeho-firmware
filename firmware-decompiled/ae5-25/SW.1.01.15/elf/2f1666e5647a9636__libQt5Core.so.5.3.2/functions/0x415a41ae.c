// 功能：功能未能确认；可见对 QJsonDocument::QJsonDocument 的调用。
// 名称：FUN_415a41ae
// 地址：0x415a41ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QJsonDocument * FUN_415a41ae(QJsonDocument *param_1)

{
  QJsonDocument *this;

  if (param_1 == (QJsonDocument *)0x0) {
    this = operator_new(4);
    QJsonDocument::QJsonDocument(this);
  }
  else {
    this = operator_new(4);
    QJsonDocument::QJsonDocument(this,param_1);
  }
  return this;
}
