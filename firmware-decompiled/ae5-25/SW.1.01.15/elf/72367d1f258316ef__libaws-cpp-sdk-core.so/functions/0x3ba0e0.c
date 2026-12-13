// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x3ba0e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> >
   >::_M_deallocate(std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*, unsigned int) */

void __thiscall
std::
_Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
::_M_deallocate(_Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
                *this,shared_ptr *param_1,uint param_2)

{
  if (param_1 != (shared_ptr *)0x0) {
    allocator_traits<std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>::
    deallocate((allocator *)this,param_1,param_2);
  }
  return;
}
