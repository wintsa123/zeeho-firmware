// 功能：功能未能确认；可见对 cms_get0_enveloped 的调用。
// 名称：CMS_get0_RecipientInfos
// 地址：0x219b58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_CMS_RecipientInfo * CMS_get0_RecipientInfos(CMS_ContentInfo *cms)

{
  int iVar1;
  stack_st_CMS_RecipientInfo *psVar2;

  iVar1 = cms_get0_enveloped(cms);
  psVar2 = (stack_st_CMS_RecipientInfo *)0x0;
  if (iVar1 != 0) {
    psVar2 = *(stack_st_CMS_RecipientInfo **)(iVar1 + 8);
  }
  return psVar2;
}
