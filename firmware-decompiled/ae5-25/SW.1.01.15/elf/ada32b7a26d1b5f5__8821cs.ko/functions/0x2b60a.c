// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_chbw_to_freq_range、rtw_ch2freq、warn_slowpath_null、_rtw_get_current_time、_rtw_ms_to_systime，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_e…"，并访问全局量 DAT_001b7740，根据条件分支处理。
// 名称：FUN_0002b60a
// 地址：0x2b60a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_0002b60a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint local_30;
  uint local_2c [2];

  local_2c[0] = 0;
  local_30 = 0;
  iVar1 = rtw_chbw_to_freq_range(param_2,param_3,param_4,local_2c,&local_30);
  iVar5 = iVar1;
  if (iVar1 != 0) {
    iVar4 = param_1 + 0x2a0;
    iVar5 = 0;
    do {
      if (*(char *)(param_1 + 1) == '\0') {
        return iVar5;
      }
      iVar2 = rtw_ch2freq();
      if (iVar2 == 0) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_ext.c",0x39d);
      }
      else {
        uVar3 = rtw_ch2freq(*(undefined1 *)(param_1 + 1));
        if ((local_30 <= uVar3) &&
           (uVar3 = rtw_ch2freq(*(undefined1 *)(param_1 + 1)), uVar3 <= local_2c[0])) {
          if (param_5 < 0) {
            iVar5 = _rtw_get_current_time();
            iVar2 = _rtw_ms_to_systime(&DAT_001b7740);
            *(int *)(param_1 + 4) = iVar2 + iVar5;
          }
          else {
            iVar5 = _rtw_get_current_time();
            iVar2 = _rtw_ms_to_systime(param_5);
            *(int *)(param_1 + 4) = iVar2 + iVar5;
          }
          *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 8;
          iVar5 = iVar1;
        }
      }
      param_1 = param_1 + 0x10;
    } while (param_1 != iVar4);
  }
  return iVar5;
}
