// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<aws_cognito_identity_provider_token_pair>
// 地址：0x3f0f68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_cognito_identity_provider_token_pair&&
   std::forward<aws_cognito_identity_provider_token_pair>(std::remove_reference<aws_cognito_identity_provider_token_pair>::type&)
    */

aws_cognito_identity_provider_token_pair *
std::forward<aws_cognito_identity_provider_token_pair>(type *param_1)

{
  return (aws_cognito_identity_provider_token_pair *)param_1;
}
