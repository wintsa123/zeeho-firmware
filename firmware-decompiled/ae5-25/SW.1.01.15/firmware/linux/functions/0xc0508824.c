// 功能：功能未能确认。
// 名称：crypto_hash_alg_has_setkey
// 地址：0xc0508824
// 组件：Linux
// 反编译器：Ghidra 12.2

bool crypto_hash_alg_has_setkey(int param_1)

{
  if (*(undefined **)(param_1 + 0xe8) == &DAT_c06dd788) {
    return *(int *)(param_1 + -0x24) != 0;
  }
  return *(int *)(param_1 + -0x24) != -0x3faf71af;
}
