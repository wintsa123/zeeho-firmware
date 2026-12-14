// 功能：sysfs provisioning_mode 写回调：需 CAP_SYS_ADMIN 且设备非只读；比较 unmap、writesame_16、writesame_10、writesame_zero、disabled 等字符串，调用 sd_config_discard 设定对应精简配置模式。
// 名称：provisioning_mode_store
// 地址：0xc059fd24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 provisioning_mode_store(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + -4);
  param_1 = param_1 + -8;
  iVar1 = capable(0x15);
  if (iVar1 == 0) {
    return 0xfffffff3;
  }
  if (*(char *)(iVar2 + 100) != '\0') {
    return 0xffffffea;
  }
  iVar1 = strcmp(param_3,"unmap");
  if (iVar1 == 0) {
    sd_config_discard(param_1,1);
  }
  else {
    iVar1 = strcmp(param_3,"writesame_16");
    if (iVar1 == 0) {
      sd_config_discard(param_1,2);
    }
    else {
      iVar1 = strcmp(param_3,"writesame_10");
      if (iVar1 == 0) {
        sd_config_discard(param_1,3);
      }
      else {
        iVar1 = strcmp(param_3,"writesame_zero");
        if (iVar1 == 0) {
          sd_config_discard(param_1,4);
        }
        else {
          iVar1 = strcmp(param_3,"disabled");
          if (iVar1 != 0) {
            return 0xffffffea;
          }
          sd_config_discard(param_1,5);
        }
      }
    }
  }
  return param_4;
}
