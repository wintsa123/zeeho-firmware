// 功能：通过过程链接表转发对 BN_bin2bn 的调用。
// 名称：BN_bin2bn
// 地址：0x1118c
// 组件：libcswift.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_bin2bn(uchar *s,int len,BIGNUM *ret)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_bin2bn(s,len,ret);
  return pBVar1;
}
