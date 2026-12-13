// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x210) 的值。
// 名称：SSL_get_pending_cipher
// 地址：0x3569c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_get_pending_cipher(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x210);
}
