// 功能：实现 toArray：处理相关业务逻辑；调用 QJsonValueRef::toArray、toValue、QJsonValue::toArray、QJsonValue::~QJsonValue，返回处理结果。
// 名称：toArray
// 地址：0x41591700
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValueRef::toArray() const */

QJsonValueRef * __thiscall QJsonValueRef::toArray(QJsonValueRef *this)

{
  QJsonValue aQStack_20 [20];

  toValue();
  QJsonValue::toArray();
  QJsonValue::~QJsonValue(aQStack_20);
  return this;
}
