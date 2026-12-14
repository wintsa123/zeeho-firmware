// 功能：实现 PKCS12_unpack_authsafes：处理相关业务逻辑；调用 OBJ_obj2nid、ERR_put_error、ASN1_item_d2i，使用字符串 "p12_add.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS12_unpack_authsafes
// 地址：0x216fd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_PKCS7 * PKCS12_unpack_authsafes(PKCS12 *p12)

{
  ASN1_VALUE *pAVar1;
  int iVar2;
  ASN1_OCTET_STRING *pAVar3;
  uchar *apuStack_14 [2];

  iVar2 = OBJ_obj2nid(p12->authsafes->type);
  if (iVar2 != 0x15) {
    ERR_put_error(0x23,0x82,0x79,"p12_add.c",0xfd);
    return (stack_st_PKCS7 *)0x0;
  }
  pAVar3 = (p12->authsafes->d).data;
  apuStack_14[0] = pAVar3->data;
  pAVar1 = ASN1_item_d2i((ASN1_VALUE **)0x0,apuStack_14,pAVar3->length,
                         (ASN1_ITEM *)PKCS12_AUTHSAFES_it);
  if (pAVar1 == (ASN1_VALUE *)0x0) {
    ERR_put_error(0xd,199,0x6e,"asn_pack.c",0xcd);
    return (stack_st_PKCS7 *)0x0;
  }
  return (stack_st_PKCS7 *)pAVar1;
}
