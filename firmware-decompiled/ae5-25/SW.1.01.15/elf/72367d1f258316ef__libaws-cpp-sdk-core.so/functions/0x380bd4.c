// 功能：功能未能确认；可见对 Utils::Threading::WriterLockGuard::WriterLockGuard、WriterLockGuard 的调用。
// 名称：ReleaseRetryQuota
// 地址：0x380bd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::DefaultRetryQuotaContainer::ReleaseRetryQuota(int) */

void __thiscall
Aws::Client::DefaultRetryQuotaContainer::ReleaseRetryQuota
          (DefaultRetryQuotaContainer *this,int param_1)

{
  int *piVar1;
  WriterLockGuard aWStack_10 [4];
  int local_c;

  Utils::Threading::WriterLockGuard::WriterLockGuard(aWStack_10,(ReaderWriterLock *)(this + 8));
  local_c = param_1 + *(int *)(this + 0xd0);
  piVar1 = std::min<int>(&local_c,(int *)&DAT_0058785c);
  *(int *)(this + 0xd0) = *piVar1;
  Utils::Threading::WriterLockGuard::~WriterLockGuard(aWStack_10);
  return;
}
