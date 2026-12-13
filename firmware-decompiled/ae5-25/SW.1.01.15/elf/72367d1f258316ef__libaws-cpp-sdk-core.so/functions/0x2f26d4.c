// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair_const&>
// 地址：0x2f26d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<aws_cognito_identity_provider_token_pair>::
construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair_const&>
          (new_allocator<aws_cognito_identity_provider_token_pair> *this,
          aws_cognito_identity_provider_token_pair *param_1,
          aws_cognito_identity_provider_token_pair *param_2)

{
  construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair_const&>
            (this,param_1,param_2);
  return;
}
