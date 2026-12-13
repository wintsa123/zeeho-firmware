// 功能：功能未能确认；可见对 dbus_threads_init_default 的调用。
// 名称：FUN_42029ca0
// 地址：0x42029ca0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42029ca0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((DAT_4204949c == DAT_4204941c) || (iVar1 = dbus_threads_init_default(), uVar2 = 0, iVar1 != 0)
     ) {
    pthread_mutex_lock((pthread_mutex_t *)(&DAT_42049468)[param_1]);
    uVar2 = 1;
  }
  return uVar2;
}
