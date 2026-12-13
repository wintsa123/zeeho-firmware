// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// 名称：FUN_00028338
// 地址：0x28338
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00028338(int param_1,undefined4 param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;

  __mutex = DAT_00058564;
  pthread_mutex_lock(DAT_00058564);
  if (DAT_00058560 == '\0') {
    DAT_00058560 = '\x01';
  }
  if ((DAT_00058561 != '\0') &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))
                        (*(int **)(param_1 + 0x10),"S+BtPcmPhone",0), iVar1 != 0)) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                 "configurePcmHwInterface",0x222,"select uplink source failed!!\n");
  }
  pthread_mutex_unlock(__mutex);
                    /* WARNING: Could not recover jumptable at 0x0002837a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x14) + 0x44))(*(int **)(param_1 + 0x14),param_2,0x14);
  return;
}
