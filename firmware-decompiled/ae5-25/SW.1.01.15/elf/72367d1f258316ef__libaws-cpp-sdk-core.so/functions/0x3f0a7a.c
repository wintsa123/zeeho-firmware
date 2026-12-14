// 功能：计算 vector<token_pair> 最大容量：取 StlAllocator<token_pair>::max_size 与元素数上限的较小值。
// 名称：_S_max_size
// 地址：0x3f0a7a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_cognito_identity_provider_token_pair,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >::_S_max_size(Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair> const&) */

uint std::
     vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
     ::_S_max_size(StlAllocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x7ffffff;
  local_10[0] = allocator_traits<Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>::
                max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
