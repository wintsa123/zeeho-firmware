// 功能：功能未能确认；可见比较两个字符串、复制字符串并分配存储空间的操作。
// 名称：FUN_00028908
// 地址：0x28908
// 组件：as_server
// 反编译器：Ghidra 12.2

char * FUN_00028908(int param_1,char *param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  char *pcVar2;

  iVar1 = strcmp(param_2,"main");
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0002892c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar2 = (char *)(**(code **)(**(int **)(param_1 + 0x14) + 0x1c))();
    return pcVar2;
  }
  iVar1 = strcmp(param_2,"second");
  __mutex = DAT_0005856c;
  if (iVar1 != 0) {
    iVar1 = strcmp(param_2,"alternative");
    if (iVar1 == 0) {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                   "getOutPutSource",0x14a,
                   "%s will be mix all input source and mix them with main audio\n","alternative");
      return (char *)0x0;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                 "getOutPutSource",0x14d,"unknown tag(%s)\n",param_2);
    return (char *)0x0;
  }
  pthread_mutex_lock(DAT_0005856c);
  pcVar2 = (char *)0x0;
  if (DAT_00058568 != (char *)0x0) {
    pcVar2 = strdup(DAT_00058568);
  }
  pthread_mutex_unlock(__mutex);
  return pcVar2;
}
