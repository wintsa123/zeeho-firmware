// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<Aws::Endpoint::EndpointParameter,std::move_iterator<Aws::Endpoint::EndpointParameter*>>
// 地址：0x3cddb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<Aws::Endpoint::EndpointParameter*>
   std::__make_move_if_noexcept_iterator<Aws::Endpoint::EndpointParameter,
   std::move_iterator<Aws::Endpoint::EndpointParameter*> >(Aws::Endpoint::EndpointParameter*) */

undefined4
std::
__make_move_if_noexcept_iterator<Aws::Endpoint::EndpointParameter,std::move_iterator<Aws::Endpoint::EndpointParameter*>>
          (EndpointParameter *param_1)

{
  undefined4 local_c;

  move_iterator<Aws::Endpoint::EndpointParameter*>::move_iterator
            ((move_iterator<Aws::Endpoint::EndpointParameter*> *)&local_c,param_1);
  return local_c;
}
