// 功能：通过过程链接表转发对 std::_Construct 的调用。
// 名称：_Construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>
// 地址：0x30fb28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>
               (EndpointParameter *param_1,EndpointParameter *param_2)

{
  _Construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>(param_1,param_2);
  return;
}
