// 功能：Value：判断是否为 Null。
// 名称：isNull
// 地址：0x17a040
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::isNull() const */

bool __thiscall Json::Value::isNull(Value *this)

{
  return this[8] == (Value)0x0;
}
