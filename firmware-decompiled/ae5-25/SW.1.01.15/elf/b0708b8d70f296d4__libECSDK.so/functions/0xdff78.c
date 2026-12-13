// 功能：通过过程链接表转发对 Json::throwLogicError 的调用。
// 名称：throwLogicError
// 地址：0xdff78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void Json::throwLogicError(string *param_1)

{
  throwLogicError(param_1);
  return;
}
