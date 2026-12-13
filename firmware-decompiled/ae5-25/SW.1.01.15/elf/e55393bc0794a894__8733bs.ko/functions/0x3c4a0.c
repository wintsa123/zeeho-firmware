// 功能：功能未能确认；可见对 set_tx_beacon_cmd 的调用。
// 名称：_rtw_mi_set_tx_beacon_cmd
// 地址：0x3c4a0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
_rtw_mi_set_tx_beacon_cmd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (((*(uint *)(param_1 + 0x18) & 0x210) != 0) && (*(char *)(param_1 + 0x67c) == '\x01')) {
    set_tx_beacon_cmd(param_1,0,param_3,1,param_4);
  }
  return 1;
}
