// 功能：实现 PKCS12_certbag2x509crl：处理相关业务逻辑；调用 OBJ_obj2nid、ASN1_item_d2i、ERR_put_error，使用字符串 "asn_pack.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS12_certbag2x509crl
// 地址：0x1f2c44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_CRL * PKCS12_certbag2x509crl(PKCS12_SAFEBAG *bag)

{
  int iVar1;
  ASN1_INTEGER *pAVar2;
  X509_CRL *pXVar3;
  uchar *apuStack_14 [2];

  iVar1 = OBJ_obj2nid(bag->type);
  if ((iVar1 != 0x99) || (iVar1 = OBJ_obj2nid(((bag->value).bag)->type), iVar1 != 0xa0)) {
    return (X509_CRL *)0x0;
  }
  pAVar2 = ((bag->value).keybag)->version;
  apuStack_14[0] = pAVar2->data;
  pXVar3 = (X509_CRL *)
           ASN1_item_d2i((ASN1_VALUE **)0x0,apuStack_14,pAVar2->length,(ASN1_ITEM *)X509_CRL_it);
  if (pXVar3 == (X509_CRL *)0x0) {
    ERR_put_error(0xd,199,0x6e,"asn_pack.c",0xcd);
    return (X509_CRL *)0x0;
  }
  return pXVar3;
}
