// 功能：通过过程链接表转发对 BN_value_one 的调用。
// 名称：BN_value_one
// 地址：0x18614
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_value_one(void)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_value_one();
  return pBVar1;
}
