// 功能：功能未能确认；可见对 dsb 的调用。
// 名称：FUN_ram_02e6dc3e
// 地址：0x2e6dc3e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6dc3e(void)

{
  mmu_ctl = mmu_ctl & 0xfff80000 | 0x70004;
  dsb();
  misc_ctl = misc_ctl & 0xfffffffc;
  return;
}
