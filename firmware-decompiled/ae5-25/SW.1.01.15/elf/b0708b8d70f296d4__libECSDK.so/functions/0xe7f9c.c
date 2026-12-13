// 功能：通过过程链接表转发对 CMS_ContentInfo_new 的调用。
// 名称：CMS_ContentInfo_new
// 地址：0xe7f9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CMS_ContentInfo * CMS_ContentInfo_new(void)

{
  CMS_ContentInfo *pCVar1;

  pCVar1 = CMS_ContentInfo_new();
  return pCVar1;
}
