// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：CMS_uncompress
// 地址：0xa0c00
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_uncompress(CMS_ContentInfo *cms,BIO *dcont,BIO *out,uint flags)

{
  ERR_put_error(0x2e,0x9c,0x97,"crypto/cms/cms_smime.c",0x341);
  return 0;
}
