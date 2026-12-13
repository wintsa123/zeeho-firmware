// 功能：功能未能确认；可见对 BN_copy、BN_is_zero 的调用。
// 名称：EC_GROUP_get_cofactor
// 地址：0xc95fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_GROUP_get_cofactor(EC_GROUP *group,BIGNUM *cofactor,BN_CTX *ctx)

{
  BIGNUM *pBVar1;
  int iVar2;

  if ((*(BIGNUM **)(group + 0xc) == (BIGNUM *)0x0) ||
     (pBVar1 = BN_copy(cofactor,*(BIGNUM **)(group + 0xc)), pBVar1 == (BIGNUM *)0x0)) {
    return 0;
  }
  iVar2 = BN_is_zero(*(undefined4 *)(group + 0xc));
  return (uint)(iVar2 == 0);
}
