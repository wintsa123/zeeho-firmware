// 功能：通过过程链接表转发对 PKCS8_pkey_set0 的调用。
// 名称：PKCS8_pkey_set0
// 地址：0x146a0
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PKCS8_pkey_set0(PKCS8_PRIV_KEY_INFO *priv,ASN1_OBJECT *aobj,int version,int ptype,void *pval,
                   uchar *penc,int penclen)

{
  int iVar1;

  iVar1 = PKCS8_pkey_set0(priv,aobj,version,ptype,pval,penc,penclen);
  return iVar1;
}
