// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<Aws::Endpoint::EndpointParameter*>,Aws::Endpoint::EndpointParameter*>
// 地址：0x2e8858
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

EndpointParameter *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::Endpoint::EndpointParameter*>,Aws::Endpoint::EndpointParameter*>
          (void)

{
  EndpointParameter *pEVar1;

  pEVar1 = __uninit_copy<std::move_iterator<Aws::Endpoint::EndpointParameter*>,Aws::Endpoint::EndpointParameter*>
                     ();
  return pEVar1;
}
