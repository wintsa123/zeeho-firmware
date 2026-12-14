// 功能：实现 PKCS8_pkey_set0：设置、写入或发送数据；调用 ASN1_INTEGER_set、X509_ALGOR_set0、ASN1_STRING_set0，根据条件分支处理，返回处理结果。
// 名称：PKCS8_pkey_set0
// 地址：0x71870
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS8_pkey_set0(PKCS8_PRIV_KEY_INFO *priv,ASN1_OBJECT *aobj,int version,int ptype,void *pval,
                   uchar *penc,int penclen)

{
  int iVar1;

  if (((-1 < version) &&
      (iVar1 = ASN1_INTEGER_set((ASN1_INTEGER *)priv->broken,version), iVar1 == 0)) ||
     (iVar1 = X509_ALGOR_set0((X509_ALGOR *)priv->version,aobj,ptype,pval), iVar1 == 0)) {
    return 0;
  }
  if (penc != (uchar *)0x0) {
    ASN1_STRING_set0((ASN1_STRING *)priv->pkeyalg,penc,penclen);
  }
  return 1;
}
