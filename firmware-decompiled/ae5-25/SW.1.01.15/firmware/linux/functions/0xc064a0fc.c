// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：nf_log_unset
// 地址：0xc064a0fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_log_unset(int param_1,int param_2)

{
  int *piVar1;

  mutex_lock(&DAT_c082fadc);
  piVar1 = (int *)(param_1 + 0x464);
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 == param_2) {
      *piVar1 = 0;
    }
  } while (piVar1 != (int *)(param_1 + 0x498));
  mutex_unlock(&DAT_c082fadc);
  synchronize_sched();
  return;
}
