// 功能：销毁 ClientContextParameters 设置阶段的临时 EndpointParameter 对象并返回地址。
// 名称：FUN_0038455a
// 地址：0x38455a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

EndpointParameter * FUN_0038455a(EndpointParameter *param_1)

{
  Aws::Endpoint::EndpointParameter::~EndpointParameter(param_1);
  return param_1;
}
