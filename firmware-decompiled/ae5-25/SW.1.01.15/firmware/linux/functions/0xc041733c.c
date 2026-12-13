// 功能：功能未能确认。
// 名称：skip_dma_clear_buffer
// 地址：0xc041733c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool skip_dma_clear_buffer(undefined *param_1)

{
  return param_1 == &UNK_c0805c88 || (param_1 == &DAT_c0805b28 || param_1 == &DAT_c08059c8);
}
