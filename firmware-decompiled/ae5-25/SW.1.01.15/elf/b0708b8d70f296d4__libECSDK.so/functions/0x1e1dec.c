// 功能：实现 PKCS8_pkey_get0：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：PKCS8_pkey_get0
// 地址：0x1e1dec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS8_pkey_get0(ASN1_OBJECT **ppkalg,uchar **pk,int *ppklen,X509_ALGOR **pa,
                   PKCS8_PRIV_KEY_INFO *p8)

{
  int iVar1;
  ASN1_STRING *pAVar2;

  if (ppkalg != (ASN1_OBJECT **)0x0) {
    *ppkalg = p8->pkeyalg->algorithm;
  }
  iVar1 = p8->pkey->type;
  if (iVar1 == 4) {
    p8->broken = 0;
  }
  else {
    if (iVar1 != 0x10) {
      return 0;
    }
    p8->broken = 1;
  }
  if (pk != (uchar **)0x0) {
    pAVar2 = (p8->pkey->value).asn1_string;
    iVar1 = pAVar2->length;
    *pk = pAVar2->data;
    *ppklen = iVar1;
  }
  if (pa == (X509_ALGOR **)0x0) {
    return 1;
  }
  *pa = p8->pkeyalg;
  return 1;
}
