// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_00017a4c
// 地址：0x17a4c
// 组件：as_server
// 反编译器：Ghidra 12.2

bool FUN_00017a4c(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  if (param_2 != 0) {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x80));
    iVar1 = FUN_00017a14(param_1,param_2);
    bVar2 = iVar1 != 0;
    if (bVar2) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "hasCallee",0xb8,"has named(%s) callee in callee list.\n",param_2);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x80));
  }
  return bVar2;
}
