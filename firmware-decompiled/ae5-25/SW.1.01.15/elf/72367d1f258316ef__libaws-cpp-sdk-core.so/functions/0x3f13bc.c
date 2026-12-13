// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<aws_cognito_identity_provider_token_pair&>
// 地址：0x3f13bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<aws_cognito_identity_provider_token_pair&>::type&&
   std::move<aws_cognito_identity_provider_token_pair&>(aws_cognito_identity_provider_token_pair&)
    */

type * std::move<aws_cognito_identity_provider_token_pair&>
                 (aws_cognito_identity_provider_token_pair *param_1)

{
  return (type *)param_1;
}
