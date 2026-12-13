// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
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
