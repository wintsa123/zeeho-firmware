// 功能：功能未能确认；可见对 BN_num_bits 的调用。
// 名称：FUN_000c4728
// 地址：0xc4728
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000c4728(int param_1)

{
  int iVar1;

  iVar1 = BN_num_bits(*(BIGNUM **)(param_1 + 0x24));
  return iVar1 + -1;
}
