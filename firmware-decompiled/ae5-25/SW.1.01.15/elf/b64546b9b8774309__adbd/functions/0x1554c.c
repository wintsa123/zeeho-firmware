// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x70 处的操作。
// 名称：FUN_0001554c
// 地址：0x1554c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001554c(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000e3480);
  if (*(int *)(param_1 + 0x70) == 0) {
    *(undefined4 *)(param_1 + 0x70) = 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e3480);
                    /* WARNING: Could not recover jumptable at 0x00015580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x14))(param_1);
    return;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e3480);
  return;
}
