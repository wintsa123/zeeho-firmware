// 功能：实现 _rtw_rfctl_overlap_radar_detect_ch：处理相关业务逻辑；调用 rtw_chbw_to_freq_range、warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_e…"，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_rfctl_overlap_radar_detect_ch
// 地址：0x2cc02
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool _rtw_rfctl_overlap_radar_detect_ch
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  if (*(char *)(param_1 + 0x48c) == '\0') {
    bVar2 = false;
    if (*(char *)(param_1 + 0x48f) != '\0') {
      iVar1 = rtw_chbw_to_freq_range(param_2,param_3,param_4,&local_14,&local_18);
      if (iVar1 == 0) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x327);
        bVar2 = false;
      }
      else {
        iVar1 = rtw_chbw_to_freq_range
                          (*(undefined1 *)(param_1 + 0x48f),*(undefined1 *)(param_1 + 0x490),
                           *(undefined1 *)(param_1 + 0x491),&local_1c,&local_20);
        if (iVar1 == 0) {
          warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x32e);
          bVar2 = false;
        }
        else if (local_20 < local_14) {
          bVar2 = local_18 < local_1c;
        }
      }
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
