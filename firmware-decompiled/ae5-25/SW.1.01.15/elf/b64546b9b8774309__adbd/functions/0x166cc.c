// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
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
