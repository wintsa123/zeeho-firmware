// 功能：通过过程链接表转发对 Json::Value::clear 的调用。
// 名称：clear
// 地址：0x3c954
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall Json::Value::clear(Value *this)

{
  clear(this);
  return;
}
