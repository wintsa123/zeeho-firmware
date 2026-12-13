// 功能：Value：判断是否为 Bool。
// 名称：isBool
// 地址：0x17a050
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::isBool() const */

bool __thiscall Json::Value::isBool(Value *this)

{
  return this[8] == (Value)0x5;
}
