// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dsb，切换中断使能或执行内存屏障。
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
