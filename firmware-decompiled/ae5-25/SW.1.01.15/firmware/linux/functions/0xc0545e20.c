// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：gpiolib_seq_next
// 地址：0xc0545e20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * gpiolib_seq_next(int param_1,int param_2,uint *param_3)

{
  undefined4 *puVar1;
  uint uVar2;

  disableIRQinterrupts();
  if (*(undefined4 **)(param_2 + 0x19c) == &DAT_c081d250) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = *(undefined4 **)(param_2 + 0x19c) + -0x67;
  }
  *(char **)(param_1 + 0x48) = "\n";
  uVar2 = *param_3;
  *param_3 = uVar2 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar2);
  return puVar1;
}
