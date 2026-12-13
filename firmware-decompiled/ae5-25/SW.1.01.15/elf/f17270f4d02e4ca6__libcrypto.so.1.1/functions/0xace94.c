// 功能：将调用转交给 BN_num_bits。
// 名称：DH_bits
// 地址：0xace94
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DH_bits(int param_1)

{
  BN_num_bits(*(BIGNUM **)(param_1 + 8));
  return;
}
