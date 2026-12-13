// 功能：功能未能确认；可见对 DH_new、BN_dup 的调用。
// 名称：DH_get_1024_160
// 地址：0xad8c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DH * DH_get_1024_160(void)

{
  DH *dh;
  BIGNUM *pBVar1;

  dh = DH_new();
  if (dh != (DH *)0x0) {
    pBVar1 = BN_dup((BIGNUM *)&DAT_001c6bc0);
    dh->p = pBVar1;
    pBVar1 = BN_dup((BIGNUM *)&DAT_001c6bac);
    dh->g = pBVar1;
    pBVar1 = BN_dup((BIGNUM *)&DAT_001c6b98);
    dh->q = pBVar1;
    if ((pBVar1 == (BIGNUM *)0x0 || dh->p == (BIGNUM *)0x0) || (dh->g == (BIGNUM *)0x0)) {
      DH_free(dh);
      return (DH *)0x0;
    }
  }
  return dh;
}
