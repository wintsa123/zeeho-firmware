// 功能：通过过程链接表转发对 DSA_dup_DH 的调用。
// 名称：DSA_dup_DH
// 地址：0x194d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH * DSA_dup_DH(DSA *r)

{
  DH *pDVar1;

  pDVar1 = DSA_dup_DH(r);
  return pDVar1;
}
