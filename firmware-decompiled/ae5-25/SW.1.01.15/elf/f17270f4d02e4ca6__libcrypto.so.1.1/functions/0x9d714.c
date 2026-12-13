// 功能：功能未能确认；可见对 CMS_get0_content、BIO_s_null 的调用。
// 名称：FUN_0009d714
// 地址：0x9d714
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0009d714(CMS_ContentInfo *param_1)

{
  ASN1_OCTET_STRING **ppAVar1;
  BIO_METHOD *pBVar2;
  ASN1_OCTET_STRING *pAVar3;

  ppAVar1 = CMS_get0_content(param_1);
  if (ppAVar1 == (ASN1_OCTET_STRING **)0x0) {
    return;
  }
  pAVar3 = *ppAVar1;
  if (pAVar3 == (ASN1_OCTET_STRING *)0x0) {
    pBVar2 = BIO_s_null();
    BIO_new(pBVar2);
    return;
  }
  if (pAVar3->flags == 0x20) {
    pBVar2 = BIO_s_mem();
    BIO_new(pBVar2);
    return;
  }
  BIO_new_mem_buf(pAVar3->data,pAVar3->length);
  return;
}
