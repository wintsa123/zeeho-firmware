// 功能：实现 cms_content_bio：处理相关业务逻辑；调用 CMS_get0_content、BIO_s_null、BIO_new_mem_buf、BIO_s_mem、BIO_new，根据条件分支处理。
// 名称：cms_content_bio
// 地址：0x2263c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void cms_content_bio(CMS_ContentInfo *param_1)

{
  ASN1_OCTET_STRING **ppAVar1;
  BIO_METHOD *type;
  ASN1_OCTET_STRING *pAVar2;

  ppAVar1 = CMS_get0_content(param_1);
  if (ppAVar1 == (ASN1_OCTET_STRING **)0x0) {
    return;
  }
  pAVar2 = *ppAVar1;
  if (pAVar2 == (ASN1_OCTET_STRING *)0x0) {
    type = BIO_s_null();
  }
  else {
    if (pAVar2->flags != 0x20) {
      BIO_new_mem_buf(pAVar2->data,pAVar2->length);
      return;
    }
    type = BIO_s_mem();
  }
  BIO_new(type);
  return;
}
