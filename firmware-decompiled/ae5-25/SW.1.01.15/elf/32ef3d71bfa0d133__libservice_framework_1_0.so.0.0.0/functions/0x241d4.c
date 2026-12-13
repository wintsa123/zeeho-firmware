// 功能：析构 MultiProcessNotifyDistributionManager 对象。
// 名称：~MultiProcessNotifyDistributionManager
// 地址：0x241d4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002416a) */
/* WARNING: Removing unreachable block (ram,0x00024170) */
/* accessory::MultiProcessNotifyDistributionManager::~MultiProcessNotifyDistributionManager() */

MultiProcessNotifyDistributionManager * __thiscall
accessory::MultiProcessNotifyDistributionManager::~MultiProcessNotifyDistributionManager
          (MultiProcessNotifyDistributionManager *this)

{
  *(undefined4 *)this = 0x39718;
  *(undefined4 *)(this + 0x44) = 0x39740;
  android::
  SortedVector<android::key_value_pair_t<int,android::sp<accessory::MultiProcessNotifierDeathRecipient>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<int,android::sp<accessory::MultiProcessNotifierDeathRecipient>>>
                   *)(this + 0x30));
  android::SortedVector<android::key_value_pair_t<int,android::sp<accessory::INotifierShell>>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<int,android::sp<accessory::INotifierShell>>>
                 *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  *(undefined **)this = &DAT_00039668;
  *(undefined **)(this + 0x44) = &DAT_00039690;
  android::RefBase::~RefBase((RefBase *)(this + 0x44));
  return this;
}
