// 功能：实现 BN_MONT_CTX_copy：复制、移动或整理数据；调用 BN_copy，根据条件分支处理，返回处理结果。
// 名称：BN_MONT_CTX_copy
// 地址：0x91bb0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BN_MONT_CTX * BN_MONT_CTX_copy(BN_MONT_CTX *to,BN_MONT_CTX *from)

{
  BIGNUM *pBVar1;

  if (to != from) {
    pBVar1 = BN_copy(&to->RR,&from->RR);
    if (((pBVar1 == (BIGNUM *)0x0) || (pBVar1 = BN_copy(&to->N,&from->N), pBVar1 == (BIGNUM *)0x0))
       || (pBVar1 = BN_copy(&to->Ni,&from->Ni), pBVar1 == (BIGNUM *)0x0)) {
      return (BN_MONT_CTX *)0x0;
    }
    to->ri = from->ri;
    *(undefined8 *)to->n0 = *(undefined8 *)from->n0;
  }
  return to;
}
