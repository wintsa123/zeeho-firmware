// 功能：功能未能确认；可见对 Register_Sppsu_fops、printk 的调用。
// 名称：sunplus_uart_sp_psu_activate
// 地址：0xc05677d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sunplus_uart_sp_psu_activate
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xb4);
  if ((&DAT_c0820cb8)[iVar1 * 6] == 0) {
    while (iVar1 = Register_Sppsu_fops((&DAT_c0820cb0)[iVar1 * 6]), iVar1 != 0) {
      printk(&DAT_c0765418);
      iVar1 = *(int *)(param_1 + 0xb4);
    }
    iVar1 = sp_power_cfg((&DAT_c0820cb4)[*(int *)(param_1 + 0xb4) * 6],1);
    if (iVar1 != 0) {
      printk(&DAT_c07652e0,"sunplus_uart_sp_psu_activate",0x25d,param_4);
      return;
    }
    (&DAT_c0820cb8)[*(int *)(param_1 + 0xb4) * 6] = 1;
  }
  return;
}
