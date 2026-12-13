// 功能：构造 QJsonArray 对象。
// 名称：QJsonArray
// 地址：0x41590b48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::QJsonArray(QJsonPrivate::Data*, QJsonPrivate::Array*) */

QJsonArray * __thiscall QJsonArray::QJsonArray(QJsonArray *this,Data *param_1,Array *param_2)

{
  *(Data **)this = param_1;
  *(Array **)(this + 4) = param_2;
  FUN_414d7b82(param_1);
  return this;
}
