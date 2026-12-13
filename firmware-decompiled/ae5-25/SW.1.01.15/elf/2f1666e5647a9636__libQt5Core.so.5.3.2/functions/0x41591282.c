// 功能：功能未能确认；可见对 QJsonObject::QJsonObject 的调用。
// 名称：toObject
// 地址：0x41591282
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::toObject(QJsonObject const&) const */

QJsonObject * QJsonValue::toObject(QJsonObject *param_1)

{
  undefined4 *in_r1;
  QJsonObject *in_r2;

  if (((Data *)in_r1[2] == (Data *)0x0) || (in_r1[3] != 5)) {
    QJsonObject::QJsonObject(param_1,in_r2);
  }
  else {
    QJsonObject::QJsonObject(param_1,(Data *)in_r1[2],(Object *)*in_r1);
  }
  return param_1;
}
