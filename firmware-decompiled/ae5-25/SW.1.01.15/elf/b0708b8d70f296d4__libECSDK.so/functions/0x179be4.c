// 功能：构造 Value 对象。
// 名称：Value
// 地址：0x179be4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::Value(unsigned long long) */

Value * __thiscall Json::Value::Value(Value *this,ulonglong param_1)

{
  initBasic(this,2,0);
  *(ulonglong *)this = param_1;
  return this;
}
