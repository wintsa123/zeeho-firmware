// 功能：QJsonValueRef：执行赋值操作。
// 名称：operator=
// 地址：0x415916b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValueRef::TEMPNAMEPLACEHOLDERVALUE(QJsonValueRef const&) */

QJsonValueRef * __thiscall QJsonValueRef::operator=(QJsonValueRef *this,QJsonValueRef *param_1)

{
  uint uVar1;
  QJsonArray *this_00;
  QJsonValue aQStack_28 [20];

  this_00 = *(QJsonArray **)this;
  uVar1 = *(uint *)(this + 4);
  if (((byte)this[4] & 1) == 0) {
    toValue();
    QJsonArray::replace(this_00,(int)(uVar1 >> 1),aQStack_28);
  }
  else {
    toValue();
    QJsonObject::setValueAt((int)this_00,(QJsonValue *)(uVar1 >> 1));
  }
  QJsonValue::~QJsonValue(aQStack_28);
  return this;
}
