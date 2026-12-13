// 功能：将调用转交给 crypto_aead_setkey。
// 名称：aead_geniv_setkey
// 地址：0xc0506ad8
// 组件：Linux
// 反编译器：Ghidra 12.2

void aead_geniv_setkey(int param_1)

{
  crypto_aead_setkey(*(undefined4 *)(param_1 + 0x80));
  return;
}
