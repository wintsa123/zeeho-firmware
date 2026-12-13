// 功能：功能未能确认；函数体调用了 FUN_0009bac8。
// 名称：CMS_get0_RecipientInfos
// 地址：0x9bb74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_CMS_RecipientInfo * CMS_get0_RecipientInfos(CMS_ContentInfo *cms)

{
  int iVar1;
  stack_st_CMS_RecipientInfo *psVar2;

  iVar1 = FUN_0009bac8(cms);
  psVar2 = (stack_st_CMS_RecipientInfo *)0x0;
  if (iVar1 != 0) {
    psVar2 = *(stack_st_CMS_RecipientInfo **)(iVar1 + 8);
  }
  return psVar2;
}
