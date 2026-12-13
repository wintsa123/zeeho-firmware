// 功能：功能未能确认；可见对 QJsonValue::QJsonValue 的调用。
// 名称：FUN_415a40da
// 地址：0x415a40da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QJsonValue * FUN_415a40da(QJsonValue *param_1)

{
  QJsonValue *this;

  if (param_1 == (QJsonValue *)0x0) {
    this = operator_new(0x10);
    QJsonValue::QJsonValue(this,0);
  }
  else {
    this = operator_new(0x10);
    QJsonValue::QJsonValue(this,param_1);
  }
  return this;
}
