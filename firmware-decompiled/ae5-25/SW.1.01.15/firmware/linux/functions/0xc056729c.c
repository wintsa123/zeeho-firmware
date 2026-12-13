// 功能：功能未能确认；可见对 disableIRQinterrupts、free_irq 的调用。
// 名称：sunplus_uart_ops_shutdown
// 地址：0xc056729c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sunplus_uart_ops_shutdown(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xf8);
  disableIRQinterrupts();
  if (*(uint *)(param_1 + 0xb4) < 5) {
    *(undefined4 *)((&DAT_c0820ca4)[*(uint *)(param_1 + 0xb4) * 6] + 0x1c) = 0;
  }
  free_irq(*(undefined4 *)(param_1 + 0x3c),param_1);
  iVar1 = *(int *)(iVar2 + 0x10c);
  if (iVar1 != 0) {
    free_irq(*(undefined4 *)(iVar1 + 4),param_1);
    printk(&DAT_c07652c8,*(undefined4 *)(*(int *)(iVar2 + 0x10c) + 4));
  }
  if ((&DAT_c0820cb8)[*(int *)(param_1 + 0xb4) * 6] != 0) {
    iVar2 = sp_power_cfg((&DAT_c0820cb4)[*(int *)(param_1 + 0xb4) * 6],0);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0xb4);
      (&DAT_c0820cb8)[iVar2 * 6] = 0;
    }
    else {
      printk(&DAT_c07652e0,"sunplus_uart_sp_psu_deactivate",0x26a);
      iVar2 = *(int *)(param_1 + 0xb4);
    }
    iVar2 = UnRegister_Sppsu_fops((&DAT_c0820cb0)[iVar2 * 6]);
    if (iVar2 != 0) {
      printk(&DAT_c0765308);
      return;
    }
  }
  return;
}
