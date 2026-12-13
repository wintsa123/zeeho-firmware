// 功能：析构 STSAssumeRoleWithWebIdentityResult 对象。
// 名称：~STSAssumeRoleWithWebIdentityResult
// 地址：0x3a59aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::STSCredentialsClient::STSAssumeRoleWithWebIdentityResult::~STSAssumeRoleWithWebIdentityResult()
    */

STSAssumeRoleWithWebIdentityResult * __thiscall
Aws::Internal::STSCredentialsClient::STSAssumeRoleWithWebIdentityResult::
~STSAssumeRoleWithWebIdentityResult(STSAssumeRoleWithWebIdentityResult *this)

{
  Auth::AWSCredentials::~AWSCredentials((AWSCredentials *)this);
  return this;
}
