// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：gp_clean_dcache_range
// 地址：0xc0415ed8
// 组件：Linux
// 反编译器：Ghidra 12.2

void gp_clean_dcache_range(int param_1,undefined4 param_2,int param_3)

{
  disableIRQinterrupts();
  v7_dma_flush_range(param_1,param_1 + param_3);
  return;
}
