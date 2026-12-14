// 功能：实现 ASN1_STRING_clear_free：清理、释放相关资源或注销对象；调用 ASN1_STRING_free、OPENSSL_cleanse，根据条件分支处理。
// 名称：ASN1_STRING_clear_free
// 地址：0x6d644
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_STRING_clear_free(ASN1_STRING *param_1)

{
  if (param_1 == (ASN1_STRING *)0x0) {
    return;
  }
  if ((param_1->data == (uchar *)0x0) || (param_1->flags << 0x1b < 0)) {
    ASN1_STRING_free(param_1);
    return;
  }
  OPENSSL_cleanse(param_1->data,param_1->length);
  ASN1_STRING_free(param_1);
  return;
}
