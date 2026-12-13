// 功能：功能未能确认；可见对 EVP_sha1、CMS_set_detached 的调用。
// 名称：CMS_digest_create
// 地址：0xa0894
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo * CMS_digest_create(BIO *in,EVP_MD *md,uint flags)

{
  CMS_ContentInfo *cms;
  int iVar1;

  if (md == (EVP_MD *)0x0) {
    md = EVP_sha1();
  }
  cms = (CMS_ContentInfo *)FUN_0009b534(md);
  if (cms != (CMS_ContentInfo *)0x0) {
    if ((flags & 0x40) == 0) {
      CMS_set_detached(cms,0);
    }
    if (((flags & 0x1000) == 0) && (iVar1 = CMS_final(cms,in,(BIO *)0x0,flags), iVar1 == 0)) {
      CMS_ContentInfo_free(cms);
      return (CMS_ContentInfo *)0x0;
    }
  }
  return cms;
}
