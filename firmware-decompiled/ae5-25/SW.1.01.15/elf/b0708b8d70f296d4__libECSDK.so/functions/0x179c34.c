// 功能：构造 Value 对象。
// 名称：Value
// 地址：0x179c34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::Value(bool) */

Value * __thiscall Json::Value::Value(Value *this,bool param_1)

{
  initBasic(this,5,0);
  *this = (Value)param_1;
  return this;
}
