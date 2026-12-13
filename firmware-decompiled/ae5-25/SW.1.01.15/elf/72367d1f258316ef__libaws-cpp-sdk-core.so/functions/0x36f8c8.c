// 功能：功能未能确认；可见对 Utils::Threading::ReaderLockGuard::ReaderLockGuard、AWSCredentials::IsExpiredOrEmpty 的调用。
// 名称：RefreshIfExpired
// 地址：0x36f8c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::SSOCredentialsProvider::RefreshIfExpired() */

void __thiscall Aws::Auth::SSOCredentialsProvider::RefreshIfExpired(SSOCredentialsProvider *this)

{
  char cVar1;
  ReaderLockGuard aRStack_18 [12];

  Utils::Threading::ReaderLockGuard::ReaderLockGuard(aRStack_18,(ReaderWriterLock *)(this + 8));
  cVar1 = AWSCredentials::IsExpiredOrEmpty((AWSCredentials *)(this + 0xe0));
  if (cVar1 == '\x01') {
    Utils::Threading::ReaderLockGuard::UpgradeToWriterLock(aRStack_18);
    cVar1 = AWSCredentials::IsExpiredOrEmpty((AWSCredentials *)(this + 0xe0));
    if (cVar1 == '\x01') {
      (**(code **)(*(int *)this + 0x10))(this);
    }
  }
  Utils::Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_18);
  return;
}
