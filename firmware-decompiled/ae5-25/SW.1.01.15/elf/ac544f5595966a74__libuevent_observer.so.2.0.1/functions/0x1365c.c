// 功能：功能未能确认；可见对 __android_log_print、sp 的调用。
// 名称：notify
// 地址：0x1365c
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::UeventObserver::notify(android::sp<service_utils::Uevent> const&) */

void __thiscall service_utils::UeventObserver::notify(UeventObserver *this,sp *param_1)

{
  int iVar1;
  int iVar2;
  pthread_mutex_t *local_20;
  sp *local_1c;

  local_20 = (pthread_mutex_t *)(this + 4);
  local_1c = param_1;
  pthread_mutex_lock(local_20);
  iVar2 = *(int *)(this + 0x30);
  __android_log_print(3,"UeventObserver","mNotifiers.size[%zu] ",iVar2);
  for (iVar1 = 0; iVar1 != iVar2; iVar1 = iVar1 + 1) {
    android::sp<service_utils::UeventObserverNotifier>::sp
              ((sp<service_utils::UeventObserverNotifier> *)&local_1c,
               (sp *)(*(int *)(this + 0x2c) + iVar1 * 8 + 4));
    (*(code *)**(undefined4 **)local_1c)(local_1c,param_1);
    android::sp<service_utils::UeventObserverNotifier>::~sp
              ((sp<service_utils::UeventObserverNotifier> *)&local_1c);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_20);
  return;
}
