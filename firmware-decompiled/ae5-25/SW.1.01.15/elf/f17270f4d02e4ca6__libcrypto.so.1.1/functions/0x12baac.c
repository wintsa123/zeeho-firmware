// 功能：将调用转交给 PKCS12_item_pack_safebag。
// 名称：PKCS12_SAFEBAG_create_crl
// 地址：0x12baac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PKCS12_SAFEBAG_create_crl(void *param_1)

{
  PKCS12_item_pack_safebag(param_1,(ASN1_ITEM *)X509_CRL_it,0xa0,0x99);
  return;
}
