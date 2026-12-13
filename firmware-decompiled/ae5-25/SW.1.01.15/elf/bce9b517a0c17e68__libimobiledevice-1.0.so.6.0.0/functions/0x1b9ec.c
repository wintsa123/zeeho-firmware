// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// 名称：np_observe_notification
// 地址：0x1b9ec
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 np_observe_notification(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0 || param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
    uVar1 = FUN_0001b858(param_1,param_2);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  }
  return uVar1;
}
