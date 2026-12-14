// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sem_getvalue、sem_post、FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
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
