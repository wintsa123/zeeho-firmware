// 功能：析构 SSOGetRoleCredentialsResult 对象。
// 名称：~SSOGetRoleCredentialsResult
// 地址：0x3323b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::SSOCredentialsClient::SSOGetRoleCredentialsResult::~SSOGetRoleCredentialsResult()
    */

SSOGetRoleCredentialsResult * __thiscall
Aws::Internal::SSOCredentialsClient::SSOGetRoleCredentialsResult::~SSOGetRoleCredentialsResult
          (SSOGetRoleCredentialsResult *this)

{
  Auth::AWSCredentials::~AWSCredentials((AWSCredentials *)this);
  return this;
}
