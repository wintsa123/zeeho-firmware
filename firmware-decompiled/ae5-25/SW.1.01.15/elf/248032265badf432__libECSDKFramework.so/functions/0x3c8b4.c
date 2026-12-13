// 功能：通过过程链接表转发对 Json::throwRuntimeError 的调用。
// 名称：throwRuntimeError
// 地址：0x3c8b4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void Json::throwRuntimeError(string *param_1)

{
  throwRuntimeError(param_1);
  return;
}
