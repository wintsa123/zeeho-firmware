// 功能：整体重定位 token_pair 区间：调用 _S_relocate 将可平凡重定位元素搬到新 buffer 并返回尾地址。
// 名称：_S_do_relocate
// 地址：0x3f06f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_cognito_identity_provider_token_pair,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>
   >::_S_do_relocate(aws_cognito_identity_provider_token_pair*,
   aws_cognito_identity_provider_token_pair*, aws_cognito_identity_provider_token_pair*,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>&, std::integral_constant<bool,
   true>) */

aws_cognito_identity_provider_token_pair *
std::
vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
::_S_do_relocate(aws_cognito_identity_provider_token_pair *param_1,
                aws_cognito_identity_provider_token_pair *param_2,
                aws_cognito_identity_provider_token_pair *param_3,StlAllocator *param_4)

{
  aws_cognito_identity_provider_token_pair *paVar1;

  paVar1 = __relocate_a<aws_cognito_identity_provider_token_pair*,aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
                     (param_1,param_2,param_3,param_4);
  return paVar1;
}
