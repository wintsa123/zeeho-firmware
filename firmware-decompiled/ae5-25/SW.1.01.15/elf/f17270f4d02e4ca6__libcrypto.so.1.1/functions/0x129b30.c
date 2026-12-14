// 功能：实现 PKCS12_pack_p7data：转换、编码或序列化数据；调用 PKCS7_new、ERR_put_error、OBJ_nid2obj、ASN1_OCTET_STRING_new、ASN1_item_pack，使用字符串 "crypto/pkcs12/p12_add.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS12_pack_p7data
// 地址：0x129b30
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS7 * PKCS12_pack_p7data(stack_st_PKCS12_SAFEBAG *sk)

{
  PKCS7 *a;
  ASN1_OBJECT *pAVar1;
  ASN1_OCTET_STRING *pAVar2;
  ASN1_STRING *pAVar3;

  a = PKCS7_new();
  if (a == (PKCS7 *)0x0) {
    ERR_put_error(0x23,0x72,0x41,"crypto/pkcs12/p12_add.c",0x33);
    return (PKCS7 *)0x0;
  }
  pAVar1 = OBJ_nid2obj(0x15);
  a->type = pAVar1;
  pAVar2 = ASN1_OCTET_STRING_new();
  (a->d).data = pAVar2;
  if (pAVar2 == (ASN1_OCTET_STRING *)0x0) {
    ERR_put_error(0x23,0x72,0x41,"crypto/pkcs12/p12_add.c",0x38);
  }
  else {
    pAVar3 = ASN1_item_pack(sk,(ASN1_ITEM *)PKCS12_SAFEBAGS_it,&(a->d).data);
    if (pAVar3 != (ASN1_STRING *)0x0) {
      return a;
    }
    ERR_put_error(0x23,0x72,100,"crypto/pkcs12/p12_add.c",0x3d);
  }
  PKCS7_free(a);
  return (PKCS7 *)0x0;
}
