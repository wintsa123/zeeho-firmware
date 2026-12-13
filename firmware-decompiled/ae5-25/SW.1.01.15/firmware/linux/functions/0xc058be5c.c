// 功能：功能未能确认；可见对 dma_release_coherent_memory 的调用。
// 名称：dmam_coherent_decl_release
// 地址：0xc058be5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dmam_coherent_decl_release(int param_1)

{
  if (*(int *)(param_1 + 0xe8) != 0) {
    dma_release_coherent_memory();
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  return;
}
