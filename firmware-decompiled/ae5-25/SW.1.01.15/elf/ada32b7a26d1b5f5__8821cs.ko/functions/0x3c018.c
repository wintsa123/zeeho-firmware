// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x6c4 处的操作。
// 名称：_rtw_mi_tx_beacon_hdl
// 地址：0x3c018
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_tx_beacon_hdl(int param_1)

{
  if (((*(uint *)(param_1 + 0x18) & 0x210) != 0) && ((*(uint *)(param_1 + 0x18) & 1) != 0)) {
    *(undefined1 *)(param_1 + 0x6c4) = 1;
  }
  return 1;
}
