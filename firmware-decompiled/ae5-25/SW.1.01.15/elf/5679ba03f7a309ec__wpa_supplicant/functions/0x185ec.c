// 功能：通过过程链接表转发对 d2i_PKCS7 的调用。
// 名称：d2i_PKCS7
// 地址：0x185ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PKCS7 * d2i_PKCS7(PKCS7 **a,uchar **in,long len)

{
  PKCS7 *pPVar1;

  pPVar1 = d2i_PKCS7(a,in,len);
  return pPVar1;
}
