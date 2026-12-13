// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xd 处的操作。
// 名称：jpeg_std_error
// 地址：0x31a84
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_std_error(undefined8 *param_1)

{
  *param_1 = 0x3197500031a6d;
  param_1[1] = 0x319b100031a39;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined4 *)((int)param_1 + 0x6c) = 0;
  *(undefined1 **)(param_1 + 2) = &LAB_000319a4_1;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined4 *)((int)param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined ***)(param_1 + 0xe) = &jpeg_std_message_table;
  *(undefined4 *)((int)param_1 + 0x74) = 0x7e;
  return;
}
