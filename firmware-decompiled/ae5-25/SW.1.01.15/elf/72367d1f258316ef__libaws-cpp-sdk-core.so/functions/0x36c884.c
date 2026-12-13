// 功能：功能未能确认；可见对 Utils::Threading::ReaderLockGuard::ReaderLockGuard、AWSCredentials::IsExpiredOrEmpty 的调用。
// 名称：RefreshIfExpired
// 地址：0x36c884
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::ProcessCredentialsProvider::RefreshIfExpired() */

void __thiscall
Aws::Auth::ProcessCredentialsProvider::RefreshIfExpired(ProcessCredentialsProvider *this)

{
  char cVar1;
  ReaderLockGuard aRStack_18 [12];

  Utils::Threading::ReaderLockGuard::ReaderLockGuard(aRStack_18,(ReaderWriterLock *)(this + 8));
  cVar1 = AWSCredentials::IsExpiredOrEmpty((AWSCredentials *)(this + 0xf0));
  if (cVar1 == '\x01') {
    Utils::Threading::ReaderLockGuard::UpgradeToWriterLock(aRStack_18);
    cVar1 = AWSCredentials::IsExpiredOrEmpty((AWSCredentials *)(this + 0xf0));
    if (cVar1 == '\x01') {
      (**(code **)(*(int *)this + 0x10))(this);
    }
  }
  Utils::Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_18);
  return;
}
