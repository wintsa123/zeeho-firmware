// 功能：功能未能确认；可见对 libMessageCancel、btMalloc 的调用。
// 名称：libMessageSendLater
// 地址：0x53ba0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void libMessageSendLater(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  libMessageCancel();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00159a90);
  puVar1 = (undefined4 *)btMalloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = param_2;
    puVar1[4] = param_1;
    puVar1[1] = 0;
    iVar2 = run_loop_get_time_stamp();
    puVar1[2] = iVar2 + param_3;
    puVar4 = &DAT_00159aac;
    do {
      puVar3 = puVar4;
      puVar4 = (undefined4 *)*puVar3;
      if (puVar4 == (undefined4 *)0x0) break;
    } while ((uint)puVar4[2] <= (uint)(iVar2 + param_3));
    *puVar1 = puVar4;
    *puVar3 = puVar1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00159a90);
  return;
}
