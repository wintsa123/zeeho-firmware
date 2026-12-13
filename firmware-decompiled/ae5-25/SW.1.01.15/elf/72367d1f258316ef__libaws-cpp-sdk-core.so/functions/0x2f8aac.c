// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<aws_cognito_identity_provider_token_pair>
// 地址：0x2f8aac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<aws_cognito_identity_provider_token_pair>::
     destroy<aws_cognito_identity_provider_token_pair>
               (aws_cognito_identity_provider_token_pair *param_1)

{
  destroy<aws_cognito_identity_provider_token_pair>(param_1);
  return;
}
