// 功能：构造 Value 对象。
// 名称：Value
// 地址：0x179c48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::Value(Json::Value&&) */

Value * __thiscall Json::Value::Value(Value *this,Value *param_1)

{
  initBasic(this,0);
  swap(this,param_1);
  return this;
}
