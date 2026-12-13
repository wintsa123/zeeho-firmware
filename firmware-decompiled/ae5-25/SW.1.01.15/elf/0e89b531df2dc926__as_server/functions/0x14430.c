// 功能：功能未能确认；可见对 exit、dlclose 的调用。
// 名称：FUN_00014430
// 地址：0x14430
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014430(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;

  *param_1 = &PTR_FUN_00014430_1_00056cfc;
  iVar1 = FUN_0003ac84();
  if (iVar1 != 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","~AudioService",0xb5,
                 "AUDIO_NO_ERROR == requestExit()\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  iVar1 = FUN_0003ae74(param_1);
  if (iVar1 != 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","~AudioService",0xb6,
                 "AUDIO_NO_ERROR == requestExitAndWait()\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_00014244(param_1);
  pvVar2 = (void *)param_1[0x22];
  if (pvVar2 == (void *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","~AudioService",0xb9,
                 "NULL != mTransCaller\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_00036268(pvVar2);
  operator_delete(pvVar2,0x48);
  param_1[0x22] = 0;
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
    param_1[0x1b] = 0;
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
    param_1[0x1c] = 0;
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
    param_1[0x1a] = 0;
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
    param_1[0x1e] = 0;
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
    param_1[0x1d] = 0;
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
    param_1[0x1f] = 0;
  }
  dlclose(param_1[0x20]);
  param_1[0x20] = 0;
  sem_destroy((sem_t *)(param_1 + 0x23));
  FUN_0003b0c8(param_1);
  return param_1;
}
