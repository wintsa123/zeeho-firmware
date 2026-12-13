// 功能：析构 MultiProcessNotifyDistributionManager 对象。
// 名称：~MultiProcessNotifyDistributionManager
// 地址：0x24210
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000241c0) */
/* WARNING: Removing unreachable block (ram,0x000241ae) */
/* WARNING: Removing unreachable block (ram,0x000241b6) */
/* WARNING: Removing unreachable block (ram,0x000241a2) */
/* accessory::MultiProcessNotifyDistributionManager::~MultiProcessNotifyDistributionManager() */

MultiProcessNotifyDistributionManager * __thiscall
accessory::MultiProcessNotifyDistributionManager::~MultiProcessNotifyDistributionManager
          (MultiProcessNotifyDistributionManager *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::
  SortedVector<android::key_value_pair_t<int,android::sp<accessory::MultiProcessNotifierDeathRecipient>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<int,android::sp<accessory::MultiProcessNotifierDeathRecipient>>>
                   *)(this + 0x30));
  android::SortedVector<android::key_value_pair_t<int,android::sp<accessory::INotifierShell>>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<int,android::sp<accessory::INotifierShell>>>
                 *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
