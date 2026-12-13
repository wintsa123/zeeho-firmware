// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// 名称：FUN_0003670c
// 地址：0x3670c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0003670c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  if (*(int *)(param_1 + 4) == 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/TransformNotifier.cpp","notify",0x22,
                 "connection has been disconnected\n");
  }
  else {
    iVar1 = FUN_00039eb0(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 4),param_2,param_3);
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_00036732;
  }
  uVar2 = 0xfffffc19;
LAB_00036732:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return uVar2;
}
