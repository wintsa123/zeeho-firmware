// 功能：功能未能确认；可见对 coprocessor_movefromRt、coprocessor_moveto 的调用。
// 名称：arch_timer_handler_virt
// 地址：0xc06048e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 arch_timer_handler_virt(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 in_cr3;
  undefined4 in_cr14;

  uVar1 = coprocessor_movefromRt(0xf,0,1,in_cr14,in_cr3);
  if ((uVar1 & 4) == 0) {
    return 0;
  }
  coprocessor_moveto(0xf,0,1,uVar1 | 2,in_cr14,in_cr3);
  InstructionSynchronizationBarrier(0xf);
  (*(code *)*param_2)(param_2);
  return 1;
}
