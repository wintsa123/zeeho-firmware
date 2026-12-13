// 功能：通过过程链接表转发对 std::vector::_S_relocate 的调用。
// 名称：_S_relocate
// 地址：0x310908
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
     ::_S_relocate(aws_cognito_identity_provider_token_pair *param_1,
                  aws_cognito_identity_provider_token_pair *param_2,
                  aws_cognito_identity_provider_token_pair *param_3,StlAllocator *param_4)

{
  _S_relocate(param_1,param_2,param_3,param_4);
  return;
}
