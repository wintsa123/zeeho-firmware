// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_0001c664
// 地址：0x1c664
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c664(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;

  iVar1 = strcmp("S+FilePlayer",param_2);
  if ((((iVar1 == 0) || (iVar1 = strcmp("S+DiscPlayer",param_2), iVar1 == 0)) ||
      (iVar1 = strcmp("S+BtMusic",param_2), iVar1 == 0)) ||
     (((iVar1 = strcmp("S+BtPhone",param_2), iVar1 == 0 ||
       (iVar1 = strcmp("S+AuxIn",param_2), iVar1 == 0)) ||
      ((iVar1 = strcmp("S+BtPcmPhone",param_2), iVar1 == 0 ||
       (iVar1 = strcmp("S+none",param_2), iVar1 == 0)))))) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","hasCallee",
                 0x1ca,"****this name(%s) is used by sunplus, plz choose another name****\n",param_2
                );
    uVar2 = 1;
  }
  else {
    __mutex = (pthread_mutex_t *)(param_1 + 0x8c);
    pthread_mutex_lock(__mutex);
    iVar1 = FUN_0001c62c(param_1,param_2);
    if (iVar1 == 0) {
      pthread_mutex_unlock(__mutex);
      uVar2 = 0;
    }
    else {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","hasCallee",
                   0x1d2,"****this name(%s) is used by someone, plz choose another name****\n",
                   param_2);
      pthread_mutex_unlock(__mutex);
      uVar2 = 1;
    }
  }
  return uVar2;
}
