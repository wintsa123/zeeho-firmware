// 功能：allocator_traits<StlAllocator<token_pair>>::destroy：调用 assign 分配器的 destroy 析构单个 token_pair。
// 名称：_S_destroy<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>,aws_cognito_identity_provider_token_pair>
// 地址：0x3f0664
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (({parm#1}.destroy)({parm#2}))
   std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >::_S_destroy<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>,
   aws_cognito_identity_provider_token_pair>(Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>&,
   aws_cognito_identity_provider_token_pair*, int) */

void std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::
     _S_destroy<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>,aws_cognito_identity_provider_token_pair>
               (StlAllocator *param_1,aws_cognito_identity_provider_token_pair *param_2,int param_3)

{
  __gnu_cxx::new_allocator<aws_cognito_identity_provider_token_pair>::
  destroy<aws_cognito_identity_provider_token_pair>
            ((aws_cognito_identity_provider_token_pair *)param_1);
  return;
}
