// 功能：功能未能确认；可见对 OBJ_obj2nid、ASN1_item_unpack 的调用。
// 名称：PKCS12_unpack_p7data
// 地址：0x129bc4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_PKCS12_SAFEBAG * PKCS12_unpack_p7data(PKCS7 *p7)

{
  int iVar1;
  stack_st_PKCS12_SAFEBAG *psVar2;

  iVar1 = OBJ_obj2nid(p7->type);
  if (iVar1 == 0x15) {
    psVar2 = ASN1_item_unpack((p7->d).data,(ASN1_ITEM *)PKCS12_SAFEBAGS_it);
    return psVar2;
  }
  ERR_put_error(0x23,0x83,0x79,"crypto/pkcs12/p12_add.c",0x4b);
  return (stack_st_PKCS12_SAFEBAG *)0x0;
}
