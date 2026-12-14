// 功能：ChaCha20-Poly1305 平台实现，释放 DMA 与硬件上下文。
// 名称：sp_chacha20poly1305_exit
// 地址：0xc05ffb2e
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_chacha20poly1305_exit(int param_1)

{
  int *piVar1;

  piVar1 = (int *)(param_1 + 0x80);
  sp_dma_pool_free(*(undefined4 *)(*piVar1 + 0x44),*(undefined4 *)(param_1 + 0xe8),
                   *(undefined4 *)(param_1 + 0xf0));
  sp_dma_pool_free(*(undefined4 *)(*piVar1 + 0x44),*(undefined4 *)(param_1 + 0xec),
                   *(undefined4 *)(param_1 + 0xf4));
  crypto_ctx_exit(piVar1);
  crypto_ctx_exit(param_1 + 0x98);
  return;
}
