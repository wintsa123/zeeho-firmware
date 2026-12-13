// 功能：返回表达式 (BIGNUM *)&DAT_001c6e20 的值。
// 名称：BN_value_one
// 地址：0x902d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_value_one(void)

{
  return (BIGNUM *)&DAT_001c6e20;
}
