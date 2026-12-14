// 功能：QJsonValueRef::toString() const：先 toValue() 得到 QJsonValue，再调用 QJsonValue::toString 生成 QString 返回。
// 名称：toString
// 地址：0x339d0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QJsonValueRef::toString() const */

QJsonValueRef * __thiscall QJsonValueRef::toString(QJsonValueRef *this)

{
  undefined4 *local_24;
  QJsonValue aQStack_20 [16];

  QJsonValueRef::toValue();
  local_24 = &QArrayData::shared_null;
  QJsonValue::toString((QString *)this);
  QString::~QString((QString *)&local_24);
  QJsonValue::~QJsonValue(aQStack_20);
  return this;
}
