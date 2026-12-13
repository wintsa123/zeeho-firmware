// 功能：功能未能确认；可见将 0xff 写入 param_1 偏移 0x10 处的操作。
// 名称：av_init_packet
// 地址：0x99ac0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_init_packet(undefined4 *param_1)

{
  param_1[0xc] = 0;
  *(undefined8 *)(param_1 + 0x10) = 0xff;
  param_1[2] = 0;
  param_1[3] = 0x80000000;
  param_1[4] = 0;
  param_1[5] = 0x80000000;
  *(undefined8 *)(param_1 + 0x12) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xd] = 0;
  *param_1 = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return;
}
