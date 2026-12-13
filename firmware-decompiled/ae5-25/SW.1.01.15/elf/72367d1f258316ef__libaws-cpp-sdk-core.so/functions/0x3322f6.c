// 功能：构造 STSAssumeRoleWithWebIdentityResult 对象。
// 名称：STSAssumeRoleWithWebIdentityResult
// 地址：0x3322f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::STSCredentialsClient::STSAssumeRoleWithWebIdentityResult::STSAssumeRoleWithWebIdentityResult()
    */

STSAssumeRoleWithWebIdentityResult * __thiscall
Aws::Internal::STSCredentialsClient::STSAssumeRoleWithWebIdentityResult::
STSAssumeRoleWithWebIdentityResult(STSAssumeRoleWithWebIdentityResult *this)

{
  Auth::AWSCredentials::AWSCredentials((AWSCredentials *)this);
  return this;
}
