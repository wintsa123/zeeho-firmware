// 功能：在共享锁保护下检查进程凭据缓存并按需刷新，返回由 external_process 命令输出生成的 AWSCredentials。
// 名称：GetAWSCredentials
// 地址：0x36c738
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::ProcessCredentialsProvider::GetAWSCredentials() */

AWSCredentials * Aws::Auth::ProcessCredentialsProvider::GetAWSCredentials(void)

{
  AWSCredentials *in_r0;
  ProcessCredentialsProvider *in_r1;
  ReaderLockGuard aRStack_10 [8];

  RefreshIfExpired(in_r1);
  Utils::Threading::ReaderLockGuard::ReaderLockGuard(aRStack_10,(ReaderWriterLock *)(in_r1 + 8));
  AWSCredentials::AWSCredentials(in_r0,(AWSCredentials *)(in_r1 + 0xf0));
  Utils::Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_10);
  return in_r0;
}
