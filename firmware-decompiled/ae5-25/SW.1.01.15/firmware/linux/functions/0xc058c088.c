// 功能：功能未能确认；可见对 memunmap、iounmap 的调用。
// 名称：dma_release_coherent_memory
// 地址：0xc058c088
// 组件：Linux
// 反编译器：Ghidra 12.2

void dma_release_coherent_memory(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if ((int)(param_1[4] << 0x1f) < 0) {
    memunmap(*param_1);
  }
  else {
    iounmap();
  }
  kfree(param_1[5]);
  kfree(param_1);
  return;
}
