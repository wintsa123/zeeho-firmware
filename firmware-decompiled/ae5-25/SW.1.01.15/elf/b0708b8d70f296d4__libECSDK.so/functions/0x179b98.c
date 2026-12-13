// 功能：构造 Value 对象。
// 名称：Value
// 地址：0x179b98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::Value(int) */

Value * __thiscall Json::Value::Value(Value *this,int param_1)

{
  initBasic(this,1,0);
  *(int *)this = param_1;
  *(int *)(this + 4) = param_1 >> 0x1f;
  return this;
}
