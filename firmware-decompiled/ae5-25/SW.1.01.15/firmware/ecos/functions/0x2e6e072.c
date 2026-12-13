// 功能：功能未能确认；可见对 syscall 的调用。
// 名称：FUN_ram_02e6e072
// 地址：0x2e6e072
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6e072(uint param_1,uint param_2)

{
  int unaff_fp;

  if (((param_1 | param_2) & 0x1f) == 0) {
    FUN_ram_02e6e016();
    FUN_ram_02e6dfbe(param_1,param_2);
    return;
  }
  FUN_ram_02e6869e("%s: %x %x, from %x %x %x\n","l1_dma_wbinval_range",param_1,param_2,
                   *(undefined4 *)(*(int *)(unaff_fp + -0xc) + -4),*(undefined4 *)(unaff_fp + -4));
  syscall(0x911);
  return;
}
