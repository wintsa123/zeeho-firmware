// 功能：功能未能确认；可见对 sem_getvalue、sem_post 的调用。
// 名称：FUN_00032194
// 地址：0x32194
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00032194(int param_1)

{
  int iVar1;
  int local_c;

  local_c = 0;
  iVar1 = sem_getvalue((sem_t *)(param_1 + 0xac),&local_c);
  if (((iVar1 == 0) && (local_c < 1)) && (iVar1 = sem_post((sem_t *)(param_1 + 0xac)), iVar1 == -1))
  {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h","signal"
                 ,0x78,"sem post failed, ret=%d\n",0xffffffff);
  }
  return 0;
}
