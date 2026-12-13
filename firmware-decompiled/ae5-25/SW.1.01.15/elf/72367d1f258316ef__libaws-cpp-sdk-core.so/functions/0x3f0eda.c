// 功能：原样返回传入的 param_1。
// 名称：__niter_base<aws_cognito_identity_provider_token_pair*>
// 地址：0x3f0eda
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_cognito_identity_provider_token_pair*
   std::__niter_base<aws_cognito_identity_provider_token_pair*>(aws_cognito_identity_provider_token_pair*)
    */

aws_cognito_identity_provider_token_pair *
std::__niter_base<aws_cognito_identity_provider_token_pair*>
          (aws_cognito_identity_provider_token_pair *param_1)

{
  return param_1;
}
