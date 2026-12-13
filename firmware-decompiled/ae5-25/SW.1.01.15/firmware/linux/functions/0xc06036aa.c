// 功能：功能未能确认；可见对 sp_dma_pool_free、crypto_ctx_exit 的调用。
// 名称：sp_ahash_cra_exit
// 地址：0xc06036aa
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_ahash_cra_exit(int param_1)

{
  sp_dma_pool_free(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x44),*(undefined4 *)(param_1 + 0x60),
                   *(undefined4 *)(param_1 + 100));
  crypto_ctx_exit((int *)(param_1 + 0x40));
  return;
}
