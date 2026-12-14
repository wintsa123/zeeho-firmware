// 功能：实现 ASN1_STRING_set0：设置、写入或发送数据；调用 CRYPTO_free，根据条件分支处理。
// 名称：ASN1_STRING_set0
// 地址：0x1e13bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_STRING_set0(ASN1_STRING *str,void *data,int len)

{
  if (str->data != (uchar *)0x0) {
    CRYPTO_free(str->data);
  }
  str->data = data;
  str->length = len;
  return;
}
