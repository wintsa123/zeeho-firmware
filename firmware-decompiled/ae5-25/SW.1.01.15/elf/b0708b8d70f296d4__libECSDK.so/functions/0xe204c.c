// 功能：通过过程链接表转发对 CMS_get0_SignerInfos 的调用。
// 名称：CMS_get0_SignerInfos
// 地址：0xe204c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_CMS_SignerInfo * CMS_get0_SignerInfos(CMS_ContentInfo *cms)

{
  stack_st_CMS_SignerInfo *psVar1;

  psVar1 = CMS_get0_SignerInfos(cms);
  return psVar1;
}
