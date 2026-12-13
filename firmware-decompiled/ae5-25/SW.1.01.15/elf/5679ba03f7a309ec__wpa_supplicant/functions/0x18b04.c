// 功能：通过过程链接表转发对 BN_rshift 的调用。
// 名称：BN_rshift
// 地址：0x18b04
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_rshift(BIGNUM *r,BIGNUM *a,int n)

{
  int iVar1;

  iVar1 = BN_rshift(r,a,n);
  return iVar1;
}
