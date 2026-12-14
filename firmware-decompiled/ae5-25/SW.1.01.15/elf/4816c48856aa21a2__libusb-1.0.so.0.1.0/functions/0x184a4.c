// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018434、read、close、__errno_location、FUN_00013230，使用字符串 "bConfigurationValue"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000184a4
// 地址：0x184a4
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_000184a4(int param_1,long *param_2)

{
  int __fd;
  ssize_t sVar1;
  long lVar2;
  int *piVar3;
  char *local_24;
  char local_20 [8];

  local_20[4] = '\0';
  local_20[0] = '\0';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  __fd = FUN_00018434(param_1,"bConfigurationValue");
  if (-1 < __fd) {
    sVar1 = read(__fd,local_20,5);
    close(__fd);
    if (sVar1 < 0) {
      piVar3 = __errno_location();
      __fd = -1;
      FUN_00013230(*(undefined4 *)(param_1 + 0x1c),1,"sysfs_get_active_config",
                   "read bConfigurationValue failed ret=%d errno=%d",sVar1,*piVar3);
    }
    else {
      if (sVar1 == 0) {
        FUN_00013230(0,4,"sysfs_get_active_config","device unconfigured");
        *param_2 = -1;
        return 0;
      }
      if (local_20[4] == '\0') {
        if (local_20[0] == '\0') {
          __fd = -1;
          FUN_00013230(*(undefined4 *)(param_1 + 0x1c),1,"sysfs_get_active_config",
                       "no configuration value?");
        }
        else {
          lVar2 = strtol(local_20,&local_24,10);
          if (local_24 == local_20) {
            __fd = -1;
            FUN_00013230(*(undefined4 *)(param_1 + 0x1c),1,"sysfs_get_active_config",
                         "error converting \'%s\' to integer",local_24);
          }
          else {
            *param_2 = lVar2;
            __fd = 0;
          }
        }
      }
      else {
        __fd = -1;
        FUN_00013230(*(undefined4 *)(param_1 + 0x1c),1,"sysfs_get_active_config",
                     "not null-terminated?");
      }
    }
  }
  return __fd;
}
