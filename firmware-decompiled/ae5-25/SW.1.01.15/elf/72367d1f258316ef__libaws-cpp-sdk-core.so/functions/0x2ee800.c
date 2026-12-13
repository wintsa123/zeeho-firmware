// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>
// 地址：0x2ee800
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>
               (EndpointParameter *param_1,EndpointParameter *param_2,allocator *param_3)

{
  _Destroy<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>
            (param_1,param_2,param_3);
  return;
}
