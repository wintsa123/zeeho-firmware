// 功能：功能未能确认；可见对 synchronize_sched 的调用。
// 名称：ep_destroy_wakeup_source
// 地址：0xc04ba26c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ep_destroy_wakeup_source(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = 0;
  synchronize_sched(param_1,param_2,uVar1);
  return;
}
