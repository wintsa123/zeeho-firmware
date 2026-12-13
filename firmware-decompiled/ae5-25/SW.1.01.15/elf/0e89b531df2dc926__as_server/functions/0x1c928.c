// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_0001c928
// 地址：0x1c928
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0001c928(float param_1,int param_2,char *param_3)

{
  int iVar1;

  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x8c));
  iVar1 = strcmp(*(char **)(param_2 + 0x84),param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_0001ad10(param_3);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_2 + 0x124);
    }
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "updateSourceLevel",0x3a4,"[%s] source id:%d, stream volum db:%f\n",param_3,iVar1,
                 (double)param_1);
    FUN_0001c8c8(param_1,param_2,iVar1);
  }
  else {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "updateSourceLevel",0x39c,"%s is not acvtive, ignore op\n",param_3);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x8c));
  return;
}
