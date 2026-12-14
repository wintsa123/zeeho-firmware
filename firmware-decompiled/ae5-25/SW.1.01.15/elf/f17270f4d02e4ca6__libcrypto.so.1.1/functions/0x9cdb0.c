// 功能：实现 CMS_stream：处理相关业务逻辑；调用 CMS_get0_content、ASN1_OCTET_STRING_new、ERR_put_error，使用字符串 "crypto/cms/cms_io.c"，根据条件分支处理，返回处理结果。
// 名称：CMS_stream
// 地址：0x9cdb0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_stream(uchar ***boundary,CMS_ContentInfo *cms)

{
  ASN1_OCTET_STRING **ppAVar1;
  int iVar2;
  ASN1_OCTET_STRING *pAVar3;

  ppAVar1 = CMS_get0_content(cms);
  iVar2 = 0;
  if (ppAVar1 != (ASN1_OCTET_STRING **)0x0) {
    pAVar3 = *ppAVar1;
    if (pAVar3 == (ASN1_OCTET_STRING *)0x0) {
      pAVar3 = ASN1_OCTET_STRING_new();
      *ppAVar1 = pAVar3;
      if (pAVar3 == (ASN1_OCTET_STRING *)0x0) {
        ERR_put_error(0x2e,0x9b,0x41,"crypto/cms/cms_io.c",0x1f);
        return 0;
      }
    }
    iVar2 = 1;
    pAVar3->flags = pAVar3->flags & 0xffffffdfU | 0x10;
    *boundary = &pAVar3->data;
  }
  return iVar2;
}
