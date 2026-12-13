// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<aws_cognito_identity_provider_token_pair>
// 地址：0x3f0008
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >::destroy<aws_cognito_identity_provider_token_pair>(Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>&,
   aws_cognito_identity_provider_token_pair*) */

void std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::
     destroy<aws_cognito_identity_provider_token_pair>
               (StlAllocator *param_1,aws_cognito_identity_provider_token_pair *param_2)

{
  _S_destroy<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>,aws_cognito_identity_provider_token_pair>
            (param_1,param_2,0);
  return;
}
