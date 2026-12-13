// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：eventfd_show_fdinfo
// 地址：0xc04bc764
// 组件：Linux
// 反编译器：Ghidra 12.2

void eventfd_show_fdinfo(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  disableIRQinterrupts();
  seq_printf(param_1,"eventfd-count: %16llx\n",*(undefined4 *)(*(int *)(param_2 + 0x78) + 0x10),
             *(undefined4 *)(*(int *)(param_2 + 0x78) + 0x14),param_4);
  enableIRQinterrupts();
  return;
}
