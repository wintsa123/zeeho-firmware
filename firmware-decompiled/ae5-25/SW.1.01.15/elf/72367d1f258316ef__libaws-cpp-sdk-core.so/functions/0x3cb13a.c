// 功能：功能未能确认。
// 名称：_S_do_relocate
// 地址：0x3cb13a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> >
   >::_S_do_relocate(std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> >&,
   std::integral_constant<bool, true>) */

shared_ptr *
std::
vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
::_S_do_relocate(shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3,allocator *param_4)

{
  shared_ptr *psVar1;

  psVar1 = __relocate_a<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
                     (param_1,param_2,param_3,param_4);
  return psVar1;
}
