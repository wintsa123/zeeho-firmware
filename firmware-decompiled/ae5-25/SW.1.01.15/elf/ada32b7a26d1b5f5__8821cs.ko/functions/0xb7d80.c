// 功能：实现 rtw_halmac_set_max_dl_fw_size：检查条件或比较数据并返回判断结果；调用 printk、cfg_max_dl_size，使用字符串 "%s%sRTW: ERROR %s: HALMAC is not ready!! "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_halmac_set_max_dl_fw_size
// 地址：0xb7d80
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_set_max_dl_fw_size(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 < 2) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0xcdc);
  if (iVar1 == 0) {
    if (rtw_drv_log_level < 2) {
      uVar2 = 0xffffffff;
    }
    else {
      printk("%s%sRTW: ERROR %s: HALMAC is not ready!!\n",&_LC1,&_LC1,
             "rtw_halmac_set_max_dl_fw_size");
      uVar2 = 0xffffffff;
    }
  }
  else {
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x128) + 0x18c))(iVar1,param_2 & 0xfffffffe);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else if (rtw_drv_log_level < 3) {
      uVar2 = 0xffffffff;
    }
    else {
      printk("%s%sRTW: WARN %s: Fail to cfg_max_dl_size(%d), err=%d!!\n",&_LC1,&_LC1,
             "rtw_halmac_set_max_dl_fw_size",param_2 & 0xfffffffe,iVar1);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
