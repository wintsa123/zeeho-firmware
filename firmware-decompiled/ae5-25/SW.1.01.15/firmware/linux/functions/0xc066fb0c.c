// 功能：功能未能确认；可见对 crypto_destroy_tfm、kfree 的调用。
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
