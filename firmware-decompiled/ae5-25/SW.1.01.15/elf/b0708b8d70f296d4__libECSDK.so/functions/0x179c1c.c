// 功能：构造 Value 对象。
// 名称：Value
// 地址：0x179c1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::Value(Json::StaticString const&) */

Value * __thiscall Json::Value::Value(Value *this,StaticString *param_1)

{
  initBasic(this,4,0);
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
