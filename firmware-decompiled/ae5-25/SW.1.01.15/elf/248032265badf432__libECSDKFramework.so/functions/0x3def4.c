// 功能：通过过程链接表转发对 Json::RuntimeError::RuntimeError 的调用。
// 名称：RuntimeError
// 地址：0x3def4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall Json::RuntimeError::RuntimeError(RuntimeError *this,string *param_1)

{
  RuntimeError(this,param_1);
  return;
}
