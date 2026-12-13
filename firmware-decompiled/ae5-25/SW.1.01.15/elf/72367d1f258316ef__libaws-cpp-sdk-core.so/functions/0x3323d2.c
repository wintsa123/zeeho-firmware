// 功能：构造 SSOGetRoleCredentialsResult 对象。
// 名称：SSOGetRoleCredentialsResult
// 地址：0x3323d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::SSOCredentialsClient::SSOGetRoleCredentialsResult::SSOGetRoleCredentialsResult(Aws::Internal::SSOCredentialsClient::SSOGetRoleCredentialsResult&&)
    */

SSOGetRoleCredentialsResult * __thiscall
Aws::Internal::SSOCredentialsClient::SSOGetRoleCredentialsResult::SSOGetRoleCredentialsResult
          (SSOGetRoleCredentialsResult *this,SSOGetRoleCredentialsResult *param_1)

{
  Auth::AWSCredentials::AWSCredentials((AWSCredentials *)this,(AWSCredentials *)param_1);
  return this;
}
