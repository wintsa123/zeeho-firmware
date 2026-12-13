// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x3ef61c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_cognito_identity_provider_token_pair,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair> >::end() */

undefined4 __thiscall
std::
vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
::end(vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
      *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<aws_cognito_identity_provider_token_pair*,std::vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>>
  ::__normal_iterator((__normal_iterator<aws_cognito_identity_provider_token_pair*,std::vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>>
                       *)&local_c,(aws_cognito_identity_provider_token_pair **)(this + 8));
  return local_c;
}
