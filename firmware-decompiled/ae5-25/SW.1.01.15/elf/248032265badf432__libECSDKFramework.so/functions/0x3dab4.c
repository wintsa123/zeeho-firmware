// 功能：通过过程链接表转发对 Json::Value::swap 的调用。
// 名称：swap
// 地址：0x3dab4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall Json::Value::swap(Value *this,Value *param_1)

{
  swap(this,param_1);
  return;
}
