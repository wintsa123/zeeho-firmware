// 功能：功能未能确认；可见对 toValue、QJsonValue::toObject 的调用。
// 名称：toObject
// 地址：0x4159172e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValueRef::toObject() const */

QJsonValueRef * __thiscall QJsonValueRef::toObject(QJsonValueRef *this)

{
  QJsonValue aQStack_20 [20];

  toValue();
  QJsonValue::toObject();
  QJsonValue::~QJsonValue(aQStack_20);
  return this;
}
