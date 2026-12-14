// 功能：实现 config_mode_store：设置、写入或发送数据；调用 strcasecmp、FUN_000108e8，使用字符串 "sd"，根据条件分支处理，返回处理结果。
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
