// 功能：实现 BN_MONT_CTX_copy：复制、移动或整理数据；调用 BN_copy，根据条件分支处理，返回处理结果。
// 名称：BN_MONT_CTX_copy
// 地址：0x1c6bbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BN_MONT_CTX * BN_MONT_CTX_copy(BN_MONT_CTX *to,BN_MONT_CTX *from)

{
  BIGNUM *pBVar1;
  int iVar2;
  ulong uVar3;

  if (to == from) {
    return to;
  }
  pBVar1 = BN_copy(&to->RR,&from->RR);
  if (((pBVar1 == (BIGNUM *)0x0) || (pBVar1 = BN_copy(&to->N,&from->N), pBVar1 == (BIGNUM *)0x0)) ||
     (pBVar1 = BN_copy(&to->Ni,&from->Ni), pBVar1 == (BIGNUM *)0x0)) {
    return (BN_MONT_CTX *)0x0;
  }
  iVar2 = from->ri;
  to->n0[0] = from->n0[0];
  uVar3 = from->n0[1];
  to->ri = iVar2;
  to->n0[1] = uVar3;
  return to;
}
