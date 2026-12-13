// 功能：功能未能确认；可见对 crypto_register_alg 的调用。
// 名称：crypto_register_akcipher
// 地址：0xc05096b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_register_akcipher(int param_1)

{
  *(undefined **)(param_1 + 0xe8) = &DAT_c06dd7e8;
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffff0 | 0xd;
  crypto_register_alg(param_1 + 0x40);
  return;
}
