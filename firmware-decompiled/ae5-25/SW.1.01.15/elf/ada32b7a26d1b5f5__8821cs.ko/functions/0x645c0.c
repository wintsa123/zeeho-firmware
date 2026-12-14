// 功能：实现 rtw_roch_stay_in_cur_chan：处理相关业务逻辑；调用 rtw_ap_sta_states_check、printk、WIFI_UNDER_KEY_HANDSHAKE，使用字符串 "%s%sRTW: %s- WIFI_UNDER_LINKING |WIFI_UNDER_W…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_roch_stay_in_cur_chan
// 地址：0x645c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_roch_stay_in_cur_chan(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  if (*(char *)(*(int *)(param_1 + 0x14) + 0x108) == '\0') {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = *(uint *)(iVar1 + 0x18);
  if ((uVar3 & 0x1000180) == 0) {
    if (((uVar3 & 0x210) == 0) || (iVar1 = rtw_ap_sta_states_check(), uVar2 = 1, iVar1 != 1)) {
      uVar2 = 0;
    }
  }
  else if (rtw_drv_log_level < 4) {
    uVar2 = 1;
  }
  else {
    printk("%s%sRTW: %s- WIFI_UNDER_LINKING |WIFI_UNDER_WPS | WIFI_UNDER_KEY_HANDSHAKE (mlme state:0x%x)\n"
           ,&_LC0,&_LC0,*(undefined4 *)(iVar1 + 0x46a4),uVar3);
    uVar2 = 1;
  }
  return uVar2;
}
