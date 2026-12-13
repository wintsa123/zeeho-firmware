// 功能：功能未能确认；可见对 BN_copy 的调用。
// 名称：EC_GROUP_get_cofactor
// 地址：0x1fde64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_GROUP_get_cofactor(EC_GROUP *group,BIGNUM *cofactor,BN_CTX *ctx)

{
  BIGNUM *pBVar1;
  int iVar2;

  pBVar1 = BN_copy(cofactor,(BIGNUM *)(group + 0x1c));
  iVar2 = 0;
  if ((pBVar1 != (BIGNUM *)0x0) && (iVar2 = 0, *(int *)(group + 0x20) != 0)) {
    iVar2 = 1;
  }
  return iVar2;
}
