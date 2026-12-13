// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x3eecf6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_cognito_identity_provider_token_pair,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair> >::size() const */

int __thiscall
std::
vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
::size(vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
       *this)

{
  return *(int *)(this + 8) - *(int *)(this + 4) >> 4;
}
