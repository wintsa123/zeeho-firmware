// 功能：通过过程链接表转发对 PKCS8_pkey_get0 的调用。
// 名称：PKCS8_pkey_get0
// 地址：0x147b4
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PKCS8_pkey_get0(ASN1_OBJECT **ppkalg,uchar **pk,int *ppklen,X509_ALGOR **pa,
                   PKCS8_PRIV_KEY_INFO *p8)

{
  int iVar1;

  iVar1 = PKCS8_pkey_get0(ppkalg,pk,ppklen,pa,p8);
  return iVar1;
}
