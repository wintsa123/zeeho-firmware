// 功能：实现 EVP_PKEY_asn1_set_private：设置、写入或发送数据；读写参数对象字段。
// 名称：EVP_PKEY_asn1_set_private
// 地址：0x6c370
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_asn1_set_private
               (EVP_PKEY_ASN1_METHOD *ameth,priv_decode *priv_decode,priv_encode *priv_encode,
               priv_print *priv_print)

{
  *(priv_decode **)(ameth + 0x24) = priv_decode;
  *(priv_encode **)(ameth + 0x28) = priv_encode;
  *(priv_print **)(ameth + 0x2c) = priv_print;
  return;
}
