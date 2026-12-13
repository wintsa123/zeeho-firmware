// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：rcu_sync_dtor
// 地址：0xc0442c20
// 组件：Linux
// 反编译器：Ghidra 12.2

void rcu_sync_dtor(int param_1)

{
  code *pcVar1;

  if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0442c58);
    (*pcVar1)();
  }
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x10) == 2) {
    *(undefined4 *)(param_1 + 0x10) = 1;
    enableIRQinterrupts();
  }
  else {
    enableIRQinterrupts();
    if (*(int *)(param_1 + 0x10) == 0) {
      return;
    }
  }
  (*(code *)(&PTR_rcu_barrier_1_c06d08ec)[*(int *)(param_1 + 0x1c) * 3])();
  if (*(int *)(param_1 + 0x10) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0442c56);
    (*pcVar1)();
  }
  return;
}
