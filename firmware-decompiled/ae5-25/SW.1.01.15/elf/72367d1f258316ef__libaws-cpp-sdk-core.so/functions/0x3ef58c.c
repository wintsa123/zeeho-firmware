// 功能：功能未能确认。
// 名称：_Destroy<aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
// 地址：0x3ef58c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<aws_cognito_identity_provider_token_pair*,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >(aws_cognito_identity_provider_token_pair*, aws_cognito_identity_provider_token_pair*,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>&) */

void std::
     _Destroy<aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
               (aws_cognito_identity_provider_token_pair *param_1,
               aws_cognito_identity_provider_token_pair *param_2,StlAllocator *param_3)

{
  aws_cognito_identity_provider_token_pair *paVar1;
  aws_cognito_identity_provider_token_pair *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x10) {
    paVar1 = __addressof<aws_cognito_identity_provider_token_pair>(local_c);
    allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::
    destroy<aws_cognito_identity_provider_token_pair>(param_3,paVar1);
  }
  return;
}
