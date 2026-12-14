// 功能：实现 BN_nist_mod_func：处理相关业务逻辑；调用 BN_ucmp，操作全局量 DAT_001c6e34、DAT_001c6e5c，根据条件分支处理，返回处理结果。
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
