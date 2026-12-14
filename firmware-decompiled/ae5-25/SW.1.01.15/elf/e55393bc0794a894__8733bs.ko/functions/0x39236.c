// 功能：实现 sitesurvey_set_igi：设置、写入或发送数据；调用 rtw_cfg80211_is_p2p_scan、rtw_hal_get_odm_var、rtw_hal_set_odm_var、warn_slowpath_null、odm_write_dig，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_e…"，按多分支选择处理路径，读写参数对象字段。
// 名称：sitesurvey_set_igi
// 地址：0x39236
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sitesurvey_set_igi(int param_1)

{
  int iVar1;
  char local_9;

  switch(*(undefined1 *)(param_1 + 0x6f8)) {
  case 3:
    if ((*(char *)(param_1 + 0x44a0) == '\x02') && (iVar1 = rtw_cfg80211_is_p2p_scan(), iVar1 != 0))
    {
      local_9 = '0';
    }
    else if (*(int *)(param_1 + 0x437c) == 0) {
      local_9 = *(char *)(param_1 + 0xa0e);
      if (local_9 == '\0') {
        local_9 = '\x1e';
      }
    }
    else {
      local_9 = '(';
    }
    *(char *)(param_1 + 0x71a) = local_9;
    rtw_hal_get_odm_var(param_1,3,param_1 + 0x71b,0);
    rtw_hal_set_odm_var(param_1,3,&local_9,0);
    break;
  default:
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x3b74);
    break;
  case 5:
    odm_write_dig(*(int *)(param_1 + 0x44f0) + 0x3e98,*(undefined1 *)(param_1 + 0x71b));
    break;
  case 8:
    odm_write_dig(*(int *)(param_1 + 0x44f0) + 0x3e98,*(undefined1 *)(param_1 + 0x71a));
    break;
  case 10:
  case 0xc:
    local_9 = -1;
    rtw_hal_set_odm_var(param_1,3,&local_9,0);
  }
  return;
}
