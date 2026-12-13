// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：CMS_compress
// 地址：0xa0c24
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo * CMS_compress(BIO *in,int comp_nid,uint flags)

{
  ERR_put_error(0x2e,0x68,0x97,"crypto/cms/cms_smime.c",0x347);
  return (CMS_ContentInfo *)0x0;
}
