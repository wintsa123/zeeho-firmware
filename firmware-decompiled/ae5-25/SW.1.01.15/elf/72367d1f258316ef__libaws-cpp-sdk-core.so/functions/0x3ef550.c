// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x3ef550
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<aws_cognito_identity_provider_token_pair,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >::_M_deallocate(aws_cognito_identity_provider_token_pair*, unsigned int) */

void __thiscall
std::
_Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
::_M_deallocate(_Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
                *this,aws_cognito_identity_provider_token_pair *param_1,uint param_2)

{
  if (param_1 != (aws_cognito_identity_provider_token_pair *)0x0) {
    allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::deallocate
              ((StlAllocator *)this,param_1,param_2);
  }
  return;
}
