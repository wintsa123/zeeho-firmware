// 功能：检查 ppi_trigger。
// 名称：check_ppi_trigger
// 地址：0xc0604a44
// 组件：Linux
// 反编译器：Ghidra 12.2

uint check_ppi_trigger(undefined4 param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = irq_get_irq_data();
  if ((iVar1 == 0) || (uVar2 = **(uint **)(iVar1 + 0xc) & 0xf, (uVar2 - 4 & 0xfffffffb) != 0)) {
    printk(&DAT_c077db0c,param_1);
    printk(&DAT_c077db58);
    return 8;
  }
  return uVar2;
}
