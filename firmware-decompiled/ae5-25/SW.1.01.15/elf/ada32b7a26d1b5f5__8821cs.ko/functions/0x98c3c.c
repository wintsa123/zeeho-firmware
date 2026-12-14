// 功能：实现 Hal_readPGDataFromConfigFile：查询、读取或获取所需数据；调用 EFUSE_GetEfuseDefinition、rtw_mp_mode_check、rtw_read_efuse_from_file、printk、rtw_dump_cur_efuse，使用字符串 "/system/etc/wifi/wifi_efuse_8821cs.map"，根据条件分支处理，读写参数对象字段。
// 名称：Hal_readPGDataFromConfigFile
// 地址：0x98c3c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int Hal_readPGDataFromConfigFile(int param_1)

{
  int iVar1;
  int iVar2;
  int local_1c [2];

  iVar2 = *(int *)(param_1 + 0x4558);
  local_1c[0] = 0;
  EFUSE_GetEfuseDefinition(param_1,0,4,local_1c,0);
  if (local_1c[0] - 0x100U < 0x301) {
    if ((*(char *)(param_1 + 0x3ff0) == '\0') || (iVar1 = rtw_mp_mode_check(param_1), iVar1 == 0)) {
      iVar1 = rtw_read_efuse_from_file
                        ("/system/etc/wifi/wifi_efuse_8821cs.map",iVar2 + 0x374,local_1c[0]);
    }
    else {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s, eFuse read from file :%s\n",&_LC2,&_LC2,"Hal_readPGDataFromConfigFile",
               param_1 + 0x3ff1);
      }
      iVar1 = rtw_read_efuse_from_file(param_1 + 0x3ff1,iVar2 + 0x374,local_1c[0]);
      *(undefined1 *)(param_1 + 0x3ff0) = 0;
    }
    if (iVar1 == 0) {
      *(undefined1 *)(iVar2 + 0x371) = 1;
    }
    else {
      *(undefined1 *)(iVar2 + 0x371) = 2;
      rtw_dump_cur_efuse(param_1);
    }
  }
  else if (rtw_drv_log_level < 2) {
    iVar1 = 0;
  }
  else {
    printk("%s%sRTW: ERROR eFuse length error :%d\n",&_LC2,&_LC2);
    iVar1 = 0;
  }
  return iVar1;
}
