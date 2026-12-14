// 功能：实现 rtl8733b_power_off：处理相关业务逻辑；调用 rtw_hal_get_hwreg、rtw_hal_set_hwreg、rtw_halmac_poweroff、printk，使用字符串 "%s%sRTW: ERROR %s: Power OFF Fail!! "，根据条件分支处理，读写参数对象字段。
// 名称：rtl8733b_power_off
// 地址：0xaccba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_power_off(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_11;

  uVar2 = *(undefined4 *)(param_1 + 0x14);
  local_11 = '\0';
  rtw_hal_get_hwreg(param_1,0x38,&local_11);
  if (local_11 != '\0') {
    local_11 = '\0';
    rtw_hal_set_hwreg(param_1,0x38,&local_11);
    *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0x35) = 0;
    iVar1 = rtw_halmac_poweroff(uVar2);
    if ((iVar1 != 0) && (1 < rtw_drv_log_level)) {
      printk("%s%sRTW: ERROR %s: Power OFF Fail!!\n",&_LC1,&_LC1,"rtl8733b_power_off");
    }
  }
  return;
}
