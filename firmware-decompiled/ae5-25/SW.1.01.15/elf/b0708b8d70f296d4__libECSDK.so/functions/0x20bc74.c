// 功能：实现 DH_get_2048_256：查询、读取或获取所需数据；调用 DH_new、BN_dup、DH_free，操作全局量 DAT_0031ffb4、DAT_0031ffc8，根据条件分支处理，返回处理结果。
// 名称：DH_get_2048_256
// 地址：0x20bc74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DH * DH_get_2048_256(void)

{
  DH *dh;
  BIGNUM *pBVar1;
  DH *pDVar2;

  dh = DH_new();
  pDVar2 = dh;
  if (dh != (DH *)0x0) {
    pBVar1 = BN_dup((BIGNUM *)&DAT_0031ffb4);
    dh->p = pBVar1;
    pBVar1 = BN_dup((BIGNUM *)&DAT_0031ffc8);
    dh->g = pBVar1;
    pBVar1 = BN_dup((BIGNUM *)&DAT_0031ffdc);
    dh->q = pBVar1;
    if ((pBVar1 == (BIGNUM *)0x0 || dh->p == (BIGNUM *)0x0) || (dh->g == (BIGNUM *)0x0)) {
      pDVar2 = (DH *)0x0;
      DH_free(dh);
    }
  }
  return pDVar2;
}
