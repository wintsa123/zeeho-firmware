// 功能：功能未能确认；可见对 sem_getvalue、sem_post 的调用。
// 名称：FUN_000319fc
// 地址：0x319fc
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000319fc(int param_1)

{
  int iVar1;
  sem_t *__sem;
  int local_c;

  __sem = *(sem_t **)(param_1 + 0xe4);
  if (__sem != (sem_t *)0x0) {
    local_c = 0;
    iVar1 = sem_getvalue(__sem,&local_c);
    if (((iVar1 == 0) && (local_c < 1)) && (iVar1 = sem_post(__sem), iVar1 == -1)) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                   "signal",0x78,"sem post failed, ret=%d\n",0xffffffff);
    }
  }
  return;
}
