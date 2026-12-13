// 功能：功能未能确认；可见对 CMS_final、CMS_ContentInfo_free 的调用。
// 名称：CMS_data_create
// 地址：0xa0860
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo * CMS_data_create(BIO *in,uint flags)

{
  CMS_ContentInfo *cms;
  int iVar1;

  cms = (CMS_ContentInfo *)FUN_0009da54();
  if (((cms == (CMS_ContentInfo *)0x0) || ((flags & 0x1000) != 0)) ||
     (iVar1 = CMS_final(cms,in,(BIO *)0x0,flags), iVar1 != 0)) {
    return cms;
  }
  CMS_ContentInfo_free(cms);
  return (CMS_ContentInfo *)0x0;
}
