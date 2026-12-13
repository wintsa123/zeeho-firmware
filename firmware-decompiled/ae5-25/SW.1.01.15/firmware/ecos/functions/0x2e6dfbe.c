// 功能：功能未能确认；可见对 syscall、cctl 的调用。
// 名称：FUN_ram_02e6dfbe
// 地址：0x2e6dfbe
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6dfbe(uint param_1,uint param_2)

{
  int iVar1;
  int unaff_fp;

  if (((param_1 | param_2) & 0x1f) != 0) {
    iVar1 = FUN_ram_02e6869e("%s: %x %x, from %x %x %x\n","l1_dma_inval_range",param_1,param_2,
                             *(undefined4 *)(*(int *)(unaff_fp + -0xc) + -4),
                             *(undefined4 *)(unaff_fp + -4));
    syscall(0x911);
    return iVar1;
  }
  iVar1 = param_1 + param_2;
  for (; param_2 != 0; param_2 = param_2 - 0x20) {
    cctl(iVar1,iVar1 - param_2,0,8);
  }
  dsb();
  return iVar1;
}
