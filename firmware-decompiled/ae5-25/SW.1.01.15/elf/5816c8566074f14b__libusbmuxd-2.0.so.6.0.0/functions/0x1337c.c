// 功能：实现 usbmuxd_events_unsubscribe：处理相关业务逻辑；调用 pthread_mutex_lock、FUN_0001564c、memcpy、free、FUN_000156ac，操作全局量 DAT_000271e0、DAT_000271bc，根据条件分支处理，包含循环遍历。
// 名称：usbmuxd_events_unsubscribe
// 地址：0x1337c
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

int usbmuxd_events_unsubscribe(undefined4 *param_1)

{
  int iVar1;
  void *__src;
  undefined4 local_128;
  undefined1 auStack_124 [264];

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -0x16;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000271e0);
    iVar1 = FUN_0001564c(&DAT_000271bc,param_1);
    if (iVar1 == 0) {
      if (0 < DAT_000271b4) {
        iVar1 = 0;
        do {
          __src = *(void **)(DAT_000271b0 + iVar1 * 4);
          iVar1 = iVar1 + 1;
          if (__src != (void *)0x0) {
            local_128 = 2;
            memcpy(auStack_124,__src,0x104);
            (*(code *)*param_1)(&local_128,param_1[1]);
          }
        } while (iVar1 < DAT_000271b4);
      }
      free(param_1);
    }
    iVar1 = FUN_000156ac(&DAT_000271bc);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000271e0);
    if (iVar1 == 0) {
      DAT_000271c4 = 1;
      shutdown(DAT_00027198,2);
      iVar1 = FUN_00015550(DAT_000271d4);
      if (iVar1 != 0) {
        iVar1 = pthread_cancel(DAT_000271d4);
        if (iVar1 < 0) {
          DAT_000271c8 = 0;
        }
        iVar1 = FUN_00015548(DAT_000271d4);
        FUN_00015544(DAT_000271d4);
        DAT_000271d4 = 0;
        if (iVar1 != 0 && iVar1 != 3) {
          return iVar1;
        }
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}
