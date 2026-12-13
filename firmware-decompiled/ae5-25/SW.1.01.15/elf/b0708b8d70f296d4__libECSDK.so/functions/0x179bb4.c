// 功能：构造 Value 对象。
// 名称：Value
// 地址：0x179bb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::Value(unsigned int) */

Value * __thiscall Json::Value::Value(Value *this,uint param_1)

{
  initBasic(this,2,0);
  *(uint *)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  return this;
}
