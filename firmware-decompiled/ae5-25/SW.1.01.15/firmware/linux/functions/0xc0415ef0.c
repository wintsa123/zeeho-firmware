// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：gp_invalidate_dcache_range
// 地址：0xc0415ef0
// 组件：Linux
// 反编译器：Ghidra 12.2

void gp_invalidate_dcache_range(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  disableIRQinterrupts();
  v7_dma_unmap_area(param_1,param_3,2);
  return;
}
