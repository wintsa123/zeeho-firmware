// 功能：功能未能确认；可见对 QJsonArray::QJsonArray、toArray 的调用。
// 名称：toArray
// 地址：0x41591252
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::toArray() const */

void QJsonValue::toArray(void)

{
  QJsonArray *in_r0;
  QJsonArray aQStack_18 [8];

  QJsonArray::QJsonArray(aQStack_18);
  toArray(in_r0);
  QJsonArray::~QJsonArray(aQStack_18);
  return;
}
