// 功能：通过过程链接表转发对 BN_num_bits 的调用。
// 名称：BN_num_bits
// 地址：0x2ff3a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_num_bits(BIGNUM *a)

{
  int iVar1;

  iVar1 = BN_num_bits(a);
  return iVar1;
}
