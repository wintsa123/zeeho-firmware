// 功能：实现 rtw_sta_ra_registed：处理相关业务逻辑；调用 printk、s、warn_slowpath_null、rtw_ap_update_sta_ra_info、rtw_get_tx_bw_mode，使用字符串 "%s%sRTW: ERROR %s(%s) sta is NULL "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_sta_ra_registed
// 地址：0x90da8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_sta_ra_registed(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0) {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s(%s) sta is NULL\n",&_LC2,&_LC2,"rtw_sta_ra_registed",
             *(undefined4 *)(param_1 + 0x463c));
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_intf.c",0x3af);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x44f0);
    if ((*(uint *)(param_1 + 0x18) & 0x210) != 0) {
      if (*(ushort *)(param_1 + 0x14b4) < *(ushort *)(param_2 + 0x28)) {
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR station aid %d exceed the max number\n",&_LC2,&_LC2);
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_intf.c",0x3b7);
        return;
      }
      rtw_ap_update_sta_ra_info();
    }
    uVar1 = rtw_get_tx_bw_mode(param_1,param_2);
    *(undefined4 *)(param_2 + 0x48) = uVar1;
    *(undefined1 *)(iVar2 + (uint)*(byte *)(param_2 + 0x20) + 0x3e75) =
         *(undefined1 *)(param_2 + 0x2e2);
    rtw_phydm_ra_registed(param_1,param_2);
  }
  return;
}
