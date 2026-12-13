// 功能：功能未能确认；可见对 software_udf、disableIRQinterrupts 的调用。
// 名称：rcu_sync_func
// 地址：0xc0442a8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rcu_sync_func(int param_1)

{
  code *pcVar1;

  if (*(int *)(param_1 + -0x14) != 2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0442aee);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + -4) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0442af0);
    (*pcVar1)();
  }
  disableIRQinterrupts();
  if (*(int *)(param_1 + -0x10) != 0) {
    *(undefined4 *)(param_1 + -4) = 0;
    return;
  }
  if (*(int *)(param_1 + -4) == 2) {
    *(undefined4 *)(param_1 + -4) = 1;
    (**(code **)(&DAT_c06d08e8 + *(int *)(param_1 + 8) * 0xc))(param_1,0xc0442a8d);
  }
  else {
    *(undefined4 *)(param_1 + -4) = 0;
    *(undefined4 *)(param_1 + -0x14) = 0;
  }
  return;
}
