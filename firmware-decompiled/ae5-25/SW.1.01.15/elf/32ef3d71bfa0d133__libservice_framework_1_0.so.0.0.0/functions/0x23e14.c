// 功能：MultiProcessNotifyDistributionManager：移除 Notifier。
// 名称：removeNotifier
// 地址：0x23e14
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::MultiProcessNotifyDistributionManager::removeNotifier(int) */

void accessory::MultiProcessNotifyDistributionManager::removeNotifier(int param_1)

{
  MultiProcessNotifierDeathRecipient *this;
  int iVar1;
  undefined4 uVar2;
  int in_r1;
  char *pcVar3;
  undefined4 in_r3;
  Mutex *local_28;
  MultiProcessNotifierDeathRecipient *local_24 [2];
  undefined4 local_1c;

  local_28 = (Mutex *)param_1;
  local_1c = in_r3;
  __android_log_print(4,0,"MultiProcessNotifyDistributionManager:%s enter","removeNotifier");
  local_28 = (Mutex *)(param_1 + 4);
  android::Mutex::lock(local_28);
  this = operator_new(0x14);
  MultiProcessNotifierDeathRecipient::MultiProcessNotifierDeathRecipient
            (this,(MultiProcessNotifyDistributionManager *)param_1,in_r1);
  local_24[0] = this;
  android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
  iVar1 = FUN_00023bea(param_1 + 0x1c);
  if (iVar1 < 0) {
    uVar2 = 5;
    pcVar3 = "no notify found for pid(%d)\n";
  }
  else {
    FUN_00023c14(param_1 + 0x1c);
    local_1c = 0;
    android::SortedVectorImpl::remove((void *)(param_1 + 0x30));
    android::sp<accessory::MultiProcessNotifierDeathRecipient>::~sp
              ((sp<accessory::MultiProcessNotifierDeathRecipient> *)&local_1c);
    pcVar3 = "remove notify for pid(%d) success!\n";
    uVar2 = 4;
  }
  __android_log_print(uVar2,0,pcVar3);
  __android_log_print(4,0,"MultiProcessNotifyDistributionManager:%s out","removeNotifier");
  android::sp<accessory::MultiProcessNotifierDeathRecipient>::~sp
            ((sp<accessory::MultiProcessNotifierDeathRecipient> *)local_24);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_28);
  return;
}
