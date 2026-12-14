// 功能：实现 EVP_PKEY_asn1_set_free：清理、释放相关资源或注销对象；读写参数对象字段。
// 名称：EVP_PKEY_asn1_set_free
// 地址：0x6c3a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_asn1_set_free(EVP_PKEY_ASN1_METHOD *ameth,pkey_free *pkey_free)

{
  *(pkey_free **)(ameth + 0x58) = pkey_free;
  return;
}
