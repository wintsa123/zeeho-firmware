// 功能：通过过程链接表转发对 BN_dec2bn 的调用。
// 名称：BN_dec2bn
// 地址：0x14808
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_dec2bn(BIGNUM **a,char *str)

{
  int iVar1;

  iVar1 = BN_dec2bn(a,str);
  return iVar1;
}
