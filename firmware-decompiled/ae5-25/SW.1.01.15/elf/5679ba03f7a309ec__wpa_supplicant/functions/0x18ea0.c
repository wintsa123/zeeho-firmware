// 功能：通过过程链接表转发对 d2i_X509_REQ 的调用。
// 名称：d2i_X509_REQ
// 地址：0x18ea0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_REQ * d2i_X509_REQ(X509_REQ **a,uchar **in,long len)

{
  X509_REQ *pXVar1;

  pXVar1 = d2i_X509_REQ(a,in,len);
  return pXVar1;
}
