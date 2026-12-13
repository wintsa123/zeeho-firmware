// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_0001cd74
// 地址：0x1cd74
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0001cd74(undefined4 param_1,int param_2,char *param_3)

{
  int iVar1;

  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x8c));
  iVar1 = FUN_0001c62c(param_2,param_3);
  if (iVar1 == 0) {
    iVar1 = strcmp(*(char **)(param_2 + 0x84),param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_0001cd30(param_2,param_3);
      if (iVar1 == 0) {
        FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "updateTrackVolume",0x392,"%s is not support\n",param_3);
      }
      else {
        FUN_0001ca9c(param_1,param_2);
      }
    }
  }
  else {
    (**(code **)(*(int *)(iVar1 + -4) + 0x14))(param_1,iVar1 + -4);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x8c));
  return;
}
