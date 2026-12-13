// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<aws_cognito_identity_provider_token_pair*,aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
// 地址：0x302a80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

aws_cognito_identity_provider_token_pair *
std::
__uninitialized_move_if_noexcept_a<aws_cognito_identity_provider_token_pair*,aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
          (aws_cognito_identity_provider_token_pair *param_1,
          aws_cognito_identity_provider_token_pair *param_2,
          aws_cognito_identity_provider_token_pair *param_3,StlAllocator *param_4)

{
  aws_cognito_identity_provider_token_pair *paVar1;

  paVar1 = __uninitialized_move_if_noexcept_a<aws_cognito_identity_provider_token_pair*,aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
                     (param_1,param_2,param_3,param_4);
  return paVar1;
}
