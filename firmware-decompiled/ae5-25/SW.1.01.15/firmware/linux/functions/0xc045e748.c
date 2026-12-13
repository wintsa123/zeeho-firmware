// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：acct_update_integrals
// 地址：0xc045e748
// 组件：Linux
// 反编译器：Ghidra 12.2

void acct_update_integrals(undefined4 param_1)

{
  undefined4 extraout_r1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  disableIRQinterrupts();
  task_cputime(param_1,&uStack_28,&uStack_20);
  __acct_update_integrals(param_1,extraout_r1,uStack_28,uStack_24,uStack_20,uStack_1c);
  return;
}
