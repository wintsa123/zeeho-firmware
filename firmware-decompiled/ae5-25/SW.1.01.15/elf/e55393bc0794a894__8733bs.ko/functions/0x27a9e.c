// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1228 处的操作。
// 名称：rtw_reset_rx_info
// 地址：0x27a9e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_reset_rx_info(int param_1)

{
  *(undefined4 *)(param_1 + 0x1228) = 0;
  *(undefined4 *)(param_1 + 0x122c) = 0;
  *(undefined4 *)(param_1 + 0x1230) = 0;
  *(undefined4 *)(param_1 + 0x1234) = 0;
  *(undefined4 *)(param_1 + 0x1238) = 0;
  *(undefined4 *)(param_1 + 0x123c) = 0;
  *(undefined4 *)(param_1 + 0x1240) = 0;
  *(undefined4 *)(param_1 + 0x1244) = 0;
  *(undefined4 *)(param_1 + 0x1248) = 0;
  *(undefined4 *)(param_1 + 0x124c) = 0;
  *(undefined4 *)(param_1 + 0x1220) = 0;
  *(undefined4 *)(param_1 + 0x1224) = 0;
  *(undefined4 *)(param_1 + 0x1250) = 0;
  *(undefined4 *)(param_1 + 0x1254) = 0;
  return;
}
