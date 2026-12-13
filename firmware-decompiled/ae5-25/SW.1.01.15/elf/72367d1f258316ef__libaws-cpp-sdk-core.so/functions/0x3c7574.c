// 功能：功能未能确认。
// 名称：_Destroy<Aws::Endpoint::EndpointParameter*>
// 地址：0x3c7574
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::Endpoint::EndpointParameter*>(Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter*) */

void std::_Destroy<Aws::Endpoint::EndpointParameter*>
               (EndpointParameter *param_1,EndpointParameter *param_2)

{
  _Destroy_aux<false>::__destroy<Aws::Endpoint::EndpointParameter*>(param_1,param_2);
  return;
}
