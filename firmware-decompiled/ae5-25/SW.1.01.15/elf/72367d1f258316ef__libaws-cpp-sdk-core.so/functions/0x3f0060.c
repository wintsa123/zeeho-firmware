// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x3f0060
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<aws_cognito_identity_provider_token_pair*,
   std::vector<aws_cognito_identity_provider_token_pair,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair> >
   >::__normal_iterator(aws_cognito_identity_provider_token_pair* const&) */

__normal_iterator<aws_cognito_identity_provider_token_pair*,std::vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>>
* __thiscall
__gnu_cxx::
__normal_iterator<aws_cognito_identity_provider_token_pair*,std::vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>>
::__normal_iterator(__normal_iterator<aws_cognito_identity_provider_token_pair*,std::vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>>
                    *this,aws_cognito_identity_provider_token_pair **param_1)

{
  *(aws_cognito_identity_provider_token_pair **)this = *param_1;
  return this;
}
