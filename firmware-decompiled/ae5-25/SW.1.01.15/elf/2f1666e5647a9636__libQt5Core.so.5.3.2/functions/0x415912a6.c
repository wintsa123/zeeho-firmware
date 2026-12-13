// 功能：功能未能确认；可见对 QJsonObject::QJsonObject、toObject 的调用。
// 名称：toObject
// 地址：0x415912a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::toObject() const */

void QJsonValue::toObject(void)

{
  QJsonObject *in_r0;
  QJsonObject aQStack_18 [8];

  QJsonObject::QJsonObject(aQStack_18);
  toObject(in_r0);
  QJsonObject::~QJsonObject(aQStack_18);
  return;
}
