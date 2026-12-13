// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<true,Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*>
// 地址：0x3d388a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Endpoint::EndpointParameter* std::__copy_move_a<true, Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter*>(Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter*, Aws::Endpoint::EndpointParameter*) */

EndpointParameter *
std::__copy_move_a<true,Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*>
          (EndpointParameter *param_1,EndpointParameter *param_2,EndpointParameter *param_3)

{
  EndpointParameter *pEVar1;

  pEVar1 = __copy_move<true,false,std::random_access_iterator_tag>::
           __copy_m<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*>
                     (param_1,param_2,param_3);
  return pEVar1;
}
