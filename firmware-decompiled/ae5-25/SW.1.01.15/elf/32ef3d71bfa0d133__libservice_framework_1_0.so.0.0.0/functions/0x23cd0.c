// 功能：MultiProcessNotifyDistributionManager：发送 Notify。
// 名称：sendNotify
// 地址：0x23cd0
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::MultiProcessNotifyDistributionManager::sendNotify(android::sp<accessory::ServiceNotify>&)
    */

void accessory::MultiProcessNotifyDistributionManager::sendNotify(sp *param_1)

{
  int *in_r3;
  int iVar1;
  int iVar2;
  int iVar3;
  Mutex *local_20;
  int *local_1c;

  local_20 = (Mutex *)(param_1 + 4);
  local_1c = in_r3;
  android::Mutex::lock(local_20);
  iVar2 = *(int *)(param_1 + 0x24);
  iVar3 = iVar2;
  __android_log_print(4,0,"MultiProcessNotifyDistributionManager:%s enter , notifier size : %zu",
                      "sendNotify",iVar2);
  iVar1 = 0;
  while( true ) {
    if (iVar1 == iVar2) {
      __android_log_print(4,0,"MultiProcessNotifyDistributionManager:%s out","sendNotify",iVar3);
      android::Mutex::Autolock::~Autolock((Autolock *)&local_20);
      return;
    }
    android::sp<accessory::INotifierShell>::sp
              ((sp<accessory::INotifierShell> *)&local_1c,
               (sp *)(*(int *)(param_1 + 0x20) + iVar1 * 8 + 4));
    if (local_1c == (int *)0x0) break;
    (**(code **)(*local_1c + 0x10))();
    iVar1 = iVar1 + 1;
    android::sp<accessory::INotifierShell>::~sp((sp<accessory::INotifierShell> *)&local_1c);
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("notifier.get()","impls/binder/src/MultiProcessNotifyDistributionManager.cpp",0x11,
                "virtual void accessory::MultiProcessNotifyDistributionManager::sendNotify(android::sp<accessory::ServiceNotify>&)"
               );
}
