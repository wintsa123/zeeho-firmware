// 功能：功能未能确认；可见对 max_size 的调用。
// 名称：_S_max_size<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>const>
// 地址：0x3f11be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (({parm#1}.max_size)())
   std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >::_S_max_size<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   const>(Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair> const&, int) */

undefined4
std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::
_S_max_size<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>const>
          (StlAllocator *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::new_allocator<aws_cognito_identity_provider_token_pair>::max_size();
  return uVar1;
}
