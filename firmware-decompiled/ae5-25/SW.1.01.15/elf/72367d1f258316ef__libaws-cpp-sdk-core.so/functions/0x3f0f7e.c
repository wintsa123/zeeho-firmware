// 功能：以右值 token_pair 为参数在原始存储上移动构造元素，用于向量搬移/插入。
// 名称：_S_construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair>
// 地址：0x3f0f7e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::__and_<std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >::__construct_helper<aws_cognito_identity_provider_token_pair,
   aws_cognito_identity_provider_token_pair>::type>::value, void>::type
   std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >::_S_construct<aws_cognito_identity_provider_token_pair,
   aws_cognito_identity_provider_token_pair>(Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>&,
   aws_cognito_identity_provider_token_pair*, aws_cognito_identity_provider_token_pair&&) */

void std::allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::
     _S_construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair>
               (StlAllocator *param_1,aws_cognito_identity_provider_token_pair *param_2,
               aws_cognito_identity_provider_token_pair *param_3)

{
  aws_cognito_identity_provider_token_pair *paVar1;

  paVar1 = forward<aws_cognito_identity_provider_token_pair>((type *)param_3);
  __gnu_cxx::new_allocator<aws_cognito_identity_provider_token_pair>::
  construct<aws_cognito_identity_provider_token_pair,aws_cognito_identity_provider_token_pair>
            ((new_allocator<aws_cognito_identity_provider_token_pair> *)param_1,param_2,paVar1);
  return;
}
