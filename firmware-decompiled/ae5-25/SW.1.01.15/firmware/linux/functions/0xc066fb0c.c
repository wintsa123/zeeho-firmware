// 功能：释放 Fast Open 加密上下文：销毁上下文持有的 crypto_tfm，随后 kfree 上下文结构。
// 名称：tcp_fastopen_ctx_free
// 地址：0xc066fb0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_fastopen_ctx_free(int param_1)

{
  crypto_destroy_tfm(*(undefined4 *)(param_1 + -0x14));
  kfree((undefined4 *)(param_1 + -0x14));
  return;
}
