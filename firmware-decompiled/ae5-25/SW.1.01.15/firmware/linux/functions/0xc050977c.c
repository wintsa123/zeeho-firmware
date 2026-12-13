// 功能：功能未能确认；可见对 crypto_register_alg 的调用。
// 名称：crypto_register_kpp
// 地址：0xc050977c
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_register_kpp(int param_1)

{
  *(undefined **)(param_1 + 0xe8) = &DAT_c06dd818;
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffff0 | 8;
  crypto_register_alg(param_1 + 0x40);
  return;
}
