// 功能：功能未能确认；可见对 BN_ucmp 的调用。
// 名称：BN_nist_mod_func
// 地址：0x93c5c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

code * BN_nist_mod_func(BIGNUM *param_1)

{
  int iVar1;

  iVar1 = BN_ucmp((BIGNUM *)&DAT_001c6e34,param_1);
  if (iVar1 == 0) {
    return BN_nist_mod_192 + 1;
  }
  iVar1 = BN_ucmp((BIGNUM *)&DAT_001c6e5c,param_1);
  if (iVar1 == 0) {
    return BN_nist_mod_224 + 1;
  }
  iVar1 = BN_ucmp((BIGNUM *)&DAT_001c6e84,param_1);
  if (iVar1 == 0) {
    return BN_nist_mod_256 + 1;
  }
  iVar1 = BN_ucmp((BIGNUM *)&DAT_001c6eac,param_1);
  if (iVar1 == 0) {
    return BN_nist_mod_384 + 1;
  }
  iVar1 = BN_ucmp((BIGNUM *)&DAT_001c6ed4,param_1);
  if (iVar1 == 0) {
    return BN_nist_mod_521 + 1;
  }
  return (code *)0x0;
}
