// 功能：功能未能确认；可见将 1 写入 param_1 偏移 6000 处的操作。
// 名称：thunk_FUN_0027df94
// 地址：0x27dfe8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void thunk_FUN_0027df94(int param_1)

{
  *(undefined **)(param_1 + 0x748) = &DAT_004a8310;
  *(undefined4 *)(param_1 + 6000) = 1;
  *(undefined **)(param_1 + 0x744) = &DAT_004a853c;
  *(undefined **)(param_1 + 0x740) = &DAT_004a853c;
  *(undefined4 *)(param_1 + 0xd14) = 1;
  *(undefined4 *)(param_1 + 0xd18) = 1;
  *(undefined4 *)(param_1 + 0x3b0) = 1;
  *(undefined4 *)(param_1 + 0x1724) = 1;
  *(undefined4 *)(param_1 + 0x1738) = 3;
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  *(undefined4 *)(param_1 + 700) = 0;
  return;
}
