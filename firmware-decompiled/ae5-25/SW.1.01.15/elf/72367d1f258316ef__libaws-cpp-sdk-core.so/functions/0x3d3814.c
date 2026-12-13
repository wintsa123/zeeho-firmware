// 功能：功能未能确认；可见对 EndpointParameter 的调用。
// 名称：_Destroy<Aws::Endpoint::EndpointParameter>
// 地址：0x3d3814
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::Endpoint::EndpointParameter>(Aws::Endpoint::EndpointParameter*) */

void std::_Destroy<Aws::Endpoint::EndpointParameter>(EndpointParameter *param_1)

{
  Aws::Endpoint::EndpointParameter::~EndpointParameter((EndpointParameter *)param_1);
  return;
}
