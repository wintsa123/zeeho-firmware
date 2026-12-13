// 功能：功能未能确认；可见对 OBJ_obj2nid、ERR_put_error 的调用。
// 名称：PKCS12_unpack_p7data
// 地址：0x216e1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_PKCS12_SAFEBAG * PKCS12_unpack_p7data(PKCS7 *p7)

{
  ASN1_VALUE *pAVar1;
  int iVar2;
  uchar *apuStack_14 [2];

  iVar2 = OBJ_obj2nid(p7->type);
  if (iVar2 != 0x15) {
    ERR_put_error(0x23,0x83,0x79,"p12_add.c",0xab);
    return (stack_st_PKCS12_SAFEBAG *)0x0;
  }
  apuStack_14[0] = ((p7->d).data)->data;
  pAVar1 = ASN1_item_d2i((ASN1_VALUE **)0x0,apuStack_14,((p7->d).data)->length,
                         (ASN1_ITEM *)PKCS12_SAFEBAGS_it);
  if (pAVar1 == (ASN1_VALUE *)0x0) {
    ERR_put_error(0xd,199,0x6e,"asn_pack.c",0xcd);
    return (stack_st_PKCS12_SAFEBAG *)0x0;
  }
  return (stack_st_PKCS12_SAFEBAG *)pAVar1;
}
