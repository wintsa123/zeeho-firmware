// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：dmam_match
// 地址：0xc058bee8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dmam_match(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2[1] != param_3[1]) {
    return 0;
  }
  iVar1 = *param_3;
  if ((*param_2 == iVar1) && (iVar1 = param_3[2], param_2[2] == iVar1)) {
    return 1;
  }
  warn_slowpath_null("drivers/base/dma-mapping.c",0x2c,param_3,iVar1,param_4);
  return 1;
}
