// 功能：功能未能确认；可见对 sp_dma_pool_free、crypto_ctx_exit 的调用。
// 名称：sp_blkcipher_exit
// 地址：0xc05f6220
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_blkcipher_exit(int param_1)

{
  sp_dma_pool_free(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x44),*(undefined4 *)(param_1 + 0x80),
                   *(undefined4 *)(param_1 + 0x84));
  crypto_ctx_exit((int *)(param_1 + 0x40));
  return;
}
