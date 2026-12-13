// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// 名称：FUN_000197f8
// 地址：0x197f8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000197f8(int param_1)

{
  undefined4 *puVar1;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000e34d8);
  while (puVar1 = DAT_000e23bc, (undefined4 **)DAT_000e23bc != &DAT_000e23bc) {
    while ((puVar1[0x14] != param_1 && ((puVar1[5] == 0 || (*(int *)(puVar1[5] + 0x50) != param_1)))
           )) {
      puVar1 = (undefined4 *)*puVar1;
      if ((undefined4 **)puVar1 == &DAT_000e23bc) goto <EXTERNAL>_pthread_mutex_unlock;
    }
    FUN_000186d0();
  }
<EXTERNAL>_pthread_mutex_unlock:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e34d8);
  return;
}
