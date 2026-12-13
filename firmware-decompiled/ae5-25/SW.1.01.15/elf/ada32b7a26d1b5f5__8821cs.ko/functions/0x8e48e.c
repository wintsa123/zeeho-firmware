// 功能：功能未能确认；可见对 rtw_reset_phy_rx_counters、rtw_reset_mac_rx_counters 的调用。
// 名称：rtw_mp_reset_stats
// 地址：0x8e48e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_reset_stats(int param_1,undefined4 param_2,int param_3,char *param_4)

{
  size_t sVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x480);
  *(undefined4 *)(iVar2 + 0x3090) = 0;
  *(undefined4 *)(iVar2 + 0x307c) = 0;
  *(undefined4 *)(iVar2 + 0x31a0) = 0;
  *(undefined4 *)(iVar2 + 0x31a4) = 0;
  *(undefined4 *)(iVar2 + 0x31a8) = 0;
  rtw_reset_phy_rx_counters(iVar2);
  rtw_reset_mac_rx_counters(iVar2);
  _rtw_memset(param_4,0,*(undefined2 *)(param_3 + 4));
  builtin_strncpy(param_4,"mp_reset_stats ok\n",0x13);
  sVar1 = strlen(param_4);
  *(short *)(param_3 + 4) = (short)sVar1;
  return 0;
}
