// 功能：功能未能确认；可见对 strcasecmp 的调用。
// 名称：config_mode_store
// 地址：0x11548
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

undefined4 config_mode_store(undefined4 param_1,char *param_2)

{
  int iVar1;

  iVar1 = strcasecmp("sd",param_2);
  if (iVar1 == 0) {
    FUN_000108e8(param_1,0);
    return 1;
  }
  iVar1 = strcasecmp("sdio",param_2);
  if (iVar1 == 0) {
    FUN_000108e8(param_1,2);
    return 1;
  }
  iVar1 = strcasecmp("emmc",param_2);
  if (iVar1 == 0) {
    FUN_000108e8(param_1,1);
    return 1;
  }
  return 0xffffffff;
}
