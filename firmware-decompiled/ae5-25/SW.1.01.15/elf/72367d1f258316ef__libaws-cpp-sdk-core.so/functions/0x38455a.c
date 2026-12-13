// 功能：功能未能确认；可见对 EndpointParameter 的调用。
// 名称：FUN_0038455a
// 地址：0x38455a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

EndpointParameter * FUN_0038455a(EndpointParameter *param_1)

{
  Aws::Endpoint::EndpointParameter::~EndpointParameter(param_1);
  return param_1;
}
