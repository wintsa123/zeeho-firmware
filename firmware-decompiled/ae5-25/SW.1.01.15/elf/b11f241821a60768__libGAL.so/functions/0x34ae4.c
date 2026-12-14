// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_init、pthread_mutex_lock、syscall、pthread_mutex_unlock，操作全局量 DAT_00055560、DAT_00055564，根据条件分支处理，包含循环遍历。
// 名称：FUN_00034ae4
// 地址：0x34ae4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00034ae4(void)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (DAT_00055560 == 0) {
    pthread_mutex_init((pthread_mutex_t *)&DAT_00055564,(pthread_mutexattr_t *)0x0);
    DAT_00055560 = 1;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00055564);
  if (DAT_0005557c != 0) {
    lVar1 = syscall(0xe0);
    if (DAT_0005557c != 0) {
      iVar2 = 0;
      do {
        iVar3 = iVar2 + 1;
        if ((&DAT_00055584)[iVar2 * 2] == lVar1) {
          uVar4 = (&DAT_00055580)[iVar2 * 2];
          goto LAB_00034b26;
        }
        iVar2 = iVar3;
      } while (iVar3 != DAT_0005557c);
    }
  }
  uVar4 = 0;
LAB_00034b26:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00055564);
  return uVar4;
}
