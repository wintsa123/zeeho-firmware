// 功能：功能未能确认；可见将 3 写入 param_2 偏移 0x20 处的操作。
// 名称：nmea_igen_pos_rmove_init
// 地址：0x129a0
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_igen_pos_rmove_init(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x20) = 3;
  *(undefined4 *)(param_2 + 0x24) = 3;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x5c) = 0x40340000;
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined4 *)(param_2 + 0x6c) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 100) = 0;
  return 1;
}
