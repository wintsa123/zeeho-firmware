// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 gcoOS_GetCurrentThreadID、pthread_mutex_lock、gcoOS_Print、pthread_mutex_unlock，使用字符串 "ERROR: Not enough trace buffers for threads."，并访问全局量 DAT_0005563c，根据条件分支处理。
// 名称：FUN_00034d78
// 地址：0x34d78
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00034d78(void)

{
  pthread_t *ppVar1;
  pthread_t pVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;

  puVar5 = (undefined4 *)0x0;
  pVar2 = gcoOS_GetCurrentThreadID();
  iVar4 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0005563c);
  while ((&DAT_000556e4)[iVar4 * 0x803] != pVar2) {
    iVar3 = iVar4 * 0x200c;
    if (puVar5 == (undefined4 *)0x0) {
      while (*(int *)((int)&DAT_000556e0 + iVar3) != 0) {
        iVar4 = iVar4 + 1;
        if (iVar4 == 0x10) {
          gcoOS_Print("ERROR: Not enough trace buffers for threads.");
          goto LAB_00034dfe;
        }
        ppVar1 = (pthread_t *)((int)&DAT_000576f0 + iVar3);
        iVar3 = iVar3 + 0x200c;
        if (pVar2 == *ppVar1) goto LAB_00034dcc;
      }
      puVar5 = &DAT_000556e0 + iVar4 * 0x803;
    }
    iVar4 = iVar4 + 1;
    if (iVar4 == 0x10) {
      *puVar5 = 1;
      puVar5[1] = pVar2;
      puVar5[0x802] = 0;
LAB_00034dfe:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0005563c);
      return puVar5;
    }
  }
LAB_00034dcc:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0005563c);
  return &DAT_000556e0 + iVar4 * 0x803;
}
