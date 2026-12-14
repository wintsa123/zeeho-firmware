// 功能：实现 PKCS12_SAFEBAG_get1_crl：查询、读取或获取所需数据；调用 PKCS12_SAFEBAG_get_nid、OBJ_obj2nid、ASN1_item_unpack，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PKCS12_SAFEBAG_get1_crl
// 地址：0x12ba54
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * PKCS12_SAFEBAG_get1_crl(int param_1)

{
  int iVar1;
  void *pvVar2;

  iVar1 = PKCS12_SAFEBAG_get_nid();
  if ((iVar1 == 0x99) &&
     (iVar1 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined4 **)(param_1 + 4)), iVar1 == 0xa0)) {
    pvVar2 = ASN1_item_unpack(*(ASN1_STRING **)(*(int *)(param_1 + 4) + 4),(ASN1_ITEM *)X509_CRL_it)
    ;
    return pvVar2;
  }
  return (void *)0x0;
}
