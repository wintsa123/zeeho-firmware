// 功能：功能未能确认；DMA的清除路径（__dma_clear_buffer），调用 __memzero、v7_dma_flush_range。
// 名称：__dma_clear_buffer
// 地址：0xc0411f88
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __dma_clear_buffer(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = (param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
  if (param_2 != 0) {
    __memzero(iVar1);
  }
  if (param_3 == 1) {
    return;
  }
  v7_dma_flush_range(iVar1,iVar1 + param_2);
  return;
}
