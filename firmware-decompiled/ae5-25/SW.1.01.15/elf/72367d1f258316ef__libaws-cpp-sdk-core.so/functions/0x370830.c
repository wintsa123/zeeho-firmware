// 功能：功能未能确认；可见对 RefreshIfExpired、Utils::Threading::ReaderLockGuard::ReaderLockGuard 的调用。
// 名称：GetAWSCredentials
// 地址：0x370830
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider::GetAWSCredentials() */

AWSCredentials * Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider::GetAWSCredentials(void)

{
  AWSCredentials *in_r0;
  STSAssumeRoleWebIdentityCredentialsProvider *in_r1;
  ReaderLockGuard aRStack_10 [8];

  if (in_r1[0x198] == (STSAssumeRoleWebIdentityCredentialsProvider)0x1) {
    RefreshIfExpired(in_r1);
    Utils::Threading::ReaderLockGuard::ReaderLockGuard(aRStack_10,(ReaderWriterLock *)(in_r1 + 8));
    AWSCredentials::AWSCredentials(in_r0,(AWSCredentials *)(in_r1 + 0xe0));
    Utils::Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_10);
  }
  else {
    AWSCredentials::AWSCredentials(in_r0);
  }
  return in_r0;
}
