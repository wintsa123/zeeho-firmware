// 功能：功能未能确认；可见对 QJsonObject::QJsonObject 的调用。
// 名称：FUN_415a4122
// 地址：0x415a4122
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QJsonObject * FUN_415a4122(QJsonObject *param_1)

{
  QJsonObject *this;

  if (param_1 == (QJsonObject *)0x0) {
    this = operator_new(8);
    QJsonObject::QJsonObject(this);
  }
  else {
    this = operator_new(8);
    QJsonObject::QJsonObject(this,param_1);
  }
  return this;
}
