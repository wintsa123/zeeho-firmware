// 功能：实现 ASN1_STRING_set0：设置、写入或发送数据；调用 CRYPTO_free。
// 名称：ASN1_STRING_set0
// 地址：0x6d564
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_STRING_set0(ASN1_STRING *str,void *data,int len)

{
  CRYPTO_free(str->data);
  str->data = data;
  str->length = len;
  return;
}
