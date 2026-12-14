// 功能：实现 __make_move_if_noexcept_iterator<Aws::Endpoint::EndpointParameter,std::move_iterator<Aws::Endpoin…：复制、移动或整理数据；调用 std::move_iterator<Aws::Endpoint::EndpointParameter*> >、std::move_iterator<Aws::Endpoint::EndpointParameter*>>、move_iterator。
// 名称：__make_move_if_noexcept_iterator<Aws::Endpoint::EndpointParameter,std::move_iterator<Aws::Endpoint::EndpointParameter*>>
// 地址：0x2f3e32
// 组件：libaws-cpp-sdk-s3.so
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
