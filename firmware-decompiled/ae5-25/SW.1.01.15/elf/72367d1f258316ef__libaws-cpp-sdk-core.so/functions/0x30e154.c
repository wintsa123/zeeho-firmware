// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::__normal_iterator 的调用。
// 名称：__normal_iterator
// 地址：0x30e154
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<aws_cognito_identity_provider_token_pair*,std::vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>>
::__normal_iterator(__normal_iterator<aws_cognito_identity_provider_token_pair*,std::vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>>
                    *this,aws_cognito_identity_provider_token_pair **param_1)

{
  __normal_iterator(this,param_1);
  return;
}
