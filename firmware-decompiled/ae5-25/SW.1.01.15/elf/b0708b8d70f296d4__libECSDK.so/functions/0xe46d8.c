// 功能：通过过程链接表转发对 CMS_dataInit 的调用。
// 名称：CMS_dataInit
// 地址：0xe46d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIO * CMS_dataInit(CMS_ContentInfo *cms,BIO *icont)

{
  BIO *pBVar1;

  pBVar1 = CMS_dataInit(cms,icont);
  return pBVar1;
}
