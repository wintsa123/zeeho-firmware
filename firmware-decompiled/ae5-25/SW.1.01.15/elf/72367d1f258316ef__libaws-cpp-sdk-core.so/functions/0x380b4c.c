// 功能：功能未能确认；可见对 Utils::Threading::WriterLockGuard::WriterLockGuard、WriterLockGuard 的调用。
// 名称：AcquireRetryQuota
// 地址：0x380b4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::DefaultRetryQuotaContainer::AcquireRetryQuota(int) */

bool __thiscall
Aws::Client::DefaultRetryQuotaContainer::AcquireRetryQuota
          (DefaultRetryQuotaContainer *this,int param_1)

{
  int iVar1;
  WriterLockGuard aWStack_14 [8];

  Utils::Threading::WriterLockGuard::WriterLockGuard(aWStack_14,(ReaderWriterLock *)(this + 8));
  iVar1 = *(int *)(this + 0xd0);
  if (param_1 <= iVar1) {
    *(int *)(this + 0xd0) = *(int *)(this + 0xd0) - param_1;
  }
  Utils::Threading::WriterLockGuard::~WriterLockGuard(aWStack_14);
  return param_1 <= iVar1;
}
