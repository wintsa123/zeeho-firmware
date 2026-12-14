// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock，操作全局量 DAT_000e3480、DAT_000e229c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000166cc
// 地址：0x166cc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000166cc(int param_1)

{
  int iVar1;
  int *piVar2;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000e3480);
  piVar2 = DAT_000e229c;
  if ((int **)DAT_000e229c != &DAT_000e229c) {
    do {
      if ((piVar2[0x14] == param_1) && (piVar2[0x11] == 5)) {
        iVar1 = *piVar2;
        piVar2 = (int *)piVar2[1];
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        break;
      }
      piVar2 = (int *)*piVar2;
    } while ((int **)piVar2 != &DAT_000e229c);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e3480);
  return;
}
