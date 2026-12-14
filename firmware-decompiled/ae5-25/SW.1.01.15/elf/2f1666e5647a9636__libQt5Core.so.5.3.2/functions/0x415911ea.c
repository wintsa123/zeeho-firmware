// 功能：实现 toBool：处理相关业务逻辑；调用 QJsonValue::toBool，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：toBool
// 地址：0x415911ea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::toBool(bool) const */

QJsonValue __thiscall QJsonValue::toBool(QJsonValue *this,bool param_1)

{
  if (*(int *)(this + 0xc) == 1) {
    param_1 = *(bool *)this;
  }
  return (QJsonValue)param_1;
}
