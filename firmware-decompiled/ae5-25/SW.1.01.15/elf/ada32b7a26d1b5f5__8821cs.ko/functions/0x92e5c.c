// 功能：实现 rtw_hal_fw_mem_dl：处理相关业务逻辑；调用 _rtw_get_current_time、_rtw_get_passing_time_ms、printk，使用字符串 "%s%sRTW: %s in %dms "，并访问全局量 LAB_00092e94，根据条件分支处理。
// 名称：rtw_hal_fw_mem_dl
// 地址：0x92e5c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_hal_fw_mem_dl(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = _rtw_get_current_time();
  iVar3 = *(int *)(param_1 + 0x14);
  iVar2 = (**(code **)(param_1 + 0x466c))(param_1,param_2);
  if (rtw_drv_log_level < 4) {
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    uVar1 = _rtw_get_passing_time_ms(uVar1);
    printk("%s%sRTW: %s in %dms\n",&_LC2,&_LC2,"rtw_hal_fw_mem_dl",uVar1);
    if (iVar2 != 0) goto LAB_00092e94;
  }
  *(int *)(iVar3 + 0x84) = *(int *)(iVar3 + 0x84) + 1;
LAB_00092e94:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s dbg_fw_mem_dl_error_cnt:%d\n",&_LC2,&_LC2,"rtw_hal_fw_mem_dl",
           *(undefined4 *)(iVar3 + 0x84));
  }
  return iVar2;
}
