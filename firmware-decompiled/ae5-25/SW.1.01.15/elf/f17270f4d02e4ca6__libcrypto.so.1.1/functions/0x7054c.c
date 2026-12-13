// 功能：功能未能确认；可见对 ASN1_STRING_get0_data、ASN1_STRING_length 的调用。
// 名称：ASN1_TYPE_get_octetstring
// 地址：0x7054c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_TYPE_get_octetstring(ASN1_TYPE *a,uchar *data,int max_len)

{
  void *__src;
  size_t sVar1;

  if ((a->type == 4) && ((a->value).ptr != (char *)0x0)) {
    __src = (void *)ASN1_STRING_get0_data();
    sVar1 = ASN1_STRING_length((a->value).asn1_string);
    if ((int)sVar1 <= max_len) {
      max_len = sVar1;
    }
    memcpy(data,__src,max_len);
  }
  else {
    sVar1 = 0xffffffff;
    ERR_put_error(0xd,0x87,0x6d,"crypto/asn1/evp_asn1.c",0x24);
  }
  return sVar1;
}
