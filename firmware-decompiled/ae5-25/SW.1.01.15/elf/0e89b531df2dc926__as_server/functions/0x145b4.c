// 功能：功能未能确认；可见对 sem_getvalue、sem_post 的调用。
// 名称：FUN_000145b4
// 地址：0x145b4
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000145b4(int param_1)

{
  int iVar1;
  int local_c;

  FUN_0003ac84();
  local_c = 0;
  iVar1 = sem_getvalue((sem_t *)(param_1 + 0x8c),&local_c);
  if (((iVar1 == 0) && (local_c < 1)) && (iVar1 = sem_post((sem_t *)(param_1 + 0x8c)), iVar1 == -1))
  {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h","signal"
                 ,0x78,"sem post failed, ret=%d\n",0xffffffff);
  }
  return;
}
