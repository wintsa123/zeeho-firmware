// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：gcma_free_contig
// 地址：0xc04902a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void gcma_free_contig(undefined4 *param_1,int param_2)

{
  disableIRQinterrupts();
  bitmap_clear(*param_1,param_2 - param_1[1]);
  return;
}
