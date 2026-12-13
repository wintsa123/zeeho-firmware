// 功能：将调用转交给 PKCS12_item_pack_safebag。
// 名称：PKCS12_SAFEBAG_create_cert
// 地址：0x12ba8c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PKCS12_SAFEBAG_create_cert(void *param_1)

{
  PKCS12_item_pack_safebag(param_1,(ASN1_ITEM *)X509_it,0x9e,0x98);
  return;
}
