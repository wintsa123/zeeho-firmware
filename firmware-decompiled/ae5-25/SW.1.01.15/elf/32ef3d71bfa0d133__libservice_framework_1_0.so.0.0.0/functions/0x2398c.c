// 功能：构造 MultiProcessNotifyDistributionManager 对象。
// 名称：MultiProcessNotifyDistributionManager
// 地址：0x2398c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00023900) */
/* WARNING: Removing unreachable block (ram,0x000238b4) */
/* WARNING: Removing unreachable block (ram,0x00023908) */
/* accessory::MultiProcessNotifyDistributionManager::MultiProcessNotifyDistributionManager() */

MultiProcessNotifyDistributionManager * __thiscall
accessory::MultiProcessNotifyDistributionManager::MultiProcessNotifyDistributionManager
          (MultiProcessNotifyDistributionManager *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar2 = in_r1[1];
  iVar1 = in_r1[2];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x1c),8,0);
  *(undefined ***)(this + 0x1c) = &PTR__SortedVector_000395c0;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x30),8,0);
  *(undefined ***)(this + 0x30) = &PTR__SortedVector_000395ec;
  return this;
}
