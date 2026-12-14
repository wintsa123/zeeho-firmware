// 功能：在共享锁下读取 profile 凭据，若为空或已过期则升级为写锁并重新加载凭据文件，返回刷新后的 AWSCredentials。
// 名称：RefreshIfExpired
// 地址：0x36bd28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::ProfileConfigFileAWSCredentialsProvider::RefreshIfExpired() */

void __thiscall
Aws::Auth::ProfileConfigFileAWSCredentialsProvider::RefreshIfExpired
          (ProfileConfigFileAWSCredentialsProvider *this)

{
  char cVar1;
  ReaderLockGuard aRStack_18 [12];

  Utils::Threading::ReaderLockGuard::ReaderLockGuard(aRStack_18,(ReaderWriterLock *)(this + 8));
  cVar1 = (**(code **)(*(int *)this + 0xc))(this,*(undefined4 *)(this + 0x140));
  if (cVar1 == '\x01') {
    Utils::Threading::ReaderLockGuard::UpgradeToWriterLock(aRStack_18);
    cVar1 = (**(code **)(*(int *)this + 0xc))(this,*(undefined4 *)(this + 0x140));
    if (cVar1 == '\x01') {
      (**(code **)(*(int *)this + 0x10))(this);
    }
  }
  Utils::Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_18);
  return;
}
