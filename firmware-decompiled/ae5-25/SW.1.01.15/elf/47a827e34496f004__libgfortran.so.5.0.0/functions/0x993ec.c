// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、pthread_mutex_lock、FUN_00098218、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_000c4830、DAT_000c4a18，根据条件分支处理，包含循环遍历。
// 名称：FUN_000993ec
// 地址：0x993ec
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000994ca) */

void FUN_000993ec(void)

{
  bool bVar1;
  int *__ptr;
  int iVar2;
  int *piVar3;
  int iVar4;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000c4830);
  iVar4 = 0;
  while (__ptr = (int *)FUN_00098218(DAT_000c4a18,iVar4), __ptr != (int *)0x0) {
    piVar3 = __ptr + 0x38;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c4830);
    pthread_mutex_lock((pthread_mutex_t *)(__ptr + 0x32));
    iVar4 = *__ptr + 1;
    if (__ptr[0x39] == 0) {
      (**(code **)(*(int *)__ptr[1] + 0x18))();
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000c4830);
      pthread_mutex_unlock((pthread_mutex_t *)(__ptr + 0x32));
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + -1;
      DataMemoryBarrier(0x1b);
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000c4830);
      pthread_mutex_unlock((pthread_mutex_t *)(__ptr + 0x32));
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 + -1 == 0) {
        free(__ptr);
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c4830);
  return;
}
