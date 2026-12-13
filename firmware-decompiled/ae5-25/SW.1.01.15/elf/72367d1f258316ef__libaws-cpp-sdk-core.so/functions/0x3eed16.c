// 功能：vector：获取底层数据的指针。
// 名称：data
// 地址：0x3eed16
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_cognito_identity_provider_token_pair,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair> >::data() */

aws_cognito_identity_provider_token_pair * __thiscall
std::
vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
::data(vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
       *this)

{
  aws_cognito_identity_provider_token_pair *paVar1;

  paVar1 = _M_data_ptr<aws_cognito_identity_provider_token_pair>
                     (this,*(aws_cognito_identity_provider_token_pair **)(this + 4));
  return paVar1;
}
