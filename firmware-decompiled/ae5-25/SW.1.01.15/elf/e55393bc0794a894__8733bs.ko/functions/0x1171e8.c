// 功能：功能未能确认；可见调用方 rtw_download_fw。
// 名称：FUN_001171e8
// 地址：0x1171e8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_001171e8(int param_1,int param_2)

{
  *(undefined2 *)(param_1 + 0x11c) = *(undefined2 *)(param_2 + 4);
  *(undefined1 *)(param_1 + 0x11e) = *(undefined1 *)(param_2 + 6);
  *(undefined1 *)(param_1 + 0x11f) = *(undefined1 *)(param_2 + 7);
  *(undefined2 *)(param_1 + 0x120) = *(undefined2 *)(param_2 + 0x1c);
  *(undefined1 *)(param_1 + 0x124) = *(undefined1 *)(param_2 + 0x10);
  *(undefined1 *)(param_1 + 0x125) = *(undefined1 *)(param_2 + 0x11);
  *(undefined1 *)(param_1 + 0x126) = *(undefined1 *)(param_2 + 0x12);
  *(undefined1 *)(param_1 + 0x127) = *(undefined1 *)(param_2 + 0x13);
  *(undefined2 *)(param_1 + 0x122) = *(undefined2 *)(param_2 + 0x14);
  return 0;
}
