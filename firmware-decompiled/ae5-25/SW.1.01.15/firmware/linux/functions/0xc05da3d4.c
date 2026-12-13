// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：gs_chars_in_buffer
// 地址：0xc05da3d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gs_chars_in_buffer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x168);
  disableIRQinterrupts();
  __aeabi_uidivmod((*(int *)(iVar1 + 0xfc) + *(int *)(iVar1 + 0xf0)) - *(int *)(iVar1 + 0xf8));
  printk(&DAT_c0777b88,*(undefined1 *)(iVar1 + 0xad),param_1,extraout_r1,param_4);
  return extraout_r1;
}
