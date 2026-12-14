// 功能：实现 PKCS7_get_smimecap：查询、读取或获取所需数据；调用 PKCS7_get_signed_attribute、ASN1_item_d2i，根据条件分支处理，返回处理结果。
// 名称：PKCS7_get_smimecap
// 地址：0x1bda04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_X509_ALGOR * PKCS7_get_smimecap(PKCS7_SIGNER_INFO *si)

{
  ASN1_TYPE *pAVar1;
  ASN1_VALUE *pAVar2;
  int iVar3;
  uchar *local_14 [2];

  iVar3 = _FUN_001bda38 + 0x1bda10;
  pAVar1 = PKCS7_get_signed_attribute(si,0xa7);
  pAVar2 = (ASN1_VALUE *)0x0;
  if (pAVar1 != (ASN1_TYPE *)0x0) {
    if (pAVar1->type == 0x10) {
      local_14[0] = ((pAVar1->value).asn1_string)->data;
      pAVar2 = ASN1_item_d2i((ASN1_VALUE **)0x0,local_14,((pAVar1->value).asn1_string)->length,
                             *(ASN1_ITEM **)(iVar3 + FUN_001bda38));
    }
    else {
      pAVar2 = (ASN1_VALUE *)0x0;
    }
  }
  return (stack_st_X509_ALGOR *)pAVar2;
}
