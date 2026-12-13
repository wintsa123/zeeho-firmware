// 功能：功能未能确认；可见对 RefreshIfExpired、Utils::Threading::ReaderLockGuard::ReaderLockGuard 的调用。
// 名称：GetAWSCredentials
// 地址：0x36e598
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::GeneralHTTPCredentialsProvider::GetAWSCredentials() */

AWSCredentials * Aws::Auth::GeneralHTTPCredentialsProvider::GetAWSCredentials(void)

{
  AWSCredentials *in_r0;
  GeneralHTTPCredentialsProvider *in_r1;
  ReaderLockGuard aRStack_10 [8];

  RefreshIfExpired(in_r1);
  Utils::Threading::ReaderLockGuard::ReaderLockGuard(aRStack_10,(ReaderWriterLock *)(in_r1 + 8));
  AWSCredentials::AWSCredentials(in_r0,(AWSCredentials *)(in_r1 + 0x100));
  Utils::Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_10);
  return in_r0;
}
