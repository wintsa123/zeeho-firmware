// 功能：功能未能确认；可见对 Utils::Threading::ReaderLockGuard::ReaderLockGuard、AWSCredentials::IsEmpty 的调用。
// 名称：RefreshIfExpired
// 地址：0x370bb6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider::RefreshIfExpired() */

void __thiscall
Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider::RefreshIfExpired
          (STSAssumeRoleWebIdentityCredentialsProvider *this)

{
  bool bVar1;
  char cVar2;
  ReaderLockGuard aRStack_18 [12];

  Utils::Threading::ReaderLockGuard::ReaderLockGuard(aRStack_18,(ReaderWriterLock *)(this + 8));
  cVar2 = AWSCredentials::IsEmpty();
  if ((cVar2 == '\x01') || (cVar2 = ExpiresSoon(), cVar2 == '\x01')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    Utils::Threading::ReaderLockGuard::UpgradeToWriterLock(aRStack_18);
    cVar2 = AWSCredentials::IsExpiredOrEmpty((AWSCredentials *)(this + 0xe0));
    if ((cVar2 == '\x01') || (cVar2 = ExpiresSoon(), cVar2 == '\x01')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) {
      (**(code **)(*(int *)this + 0x10))(this);
    }
  }
  Utils::Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_18);
  return;
}
