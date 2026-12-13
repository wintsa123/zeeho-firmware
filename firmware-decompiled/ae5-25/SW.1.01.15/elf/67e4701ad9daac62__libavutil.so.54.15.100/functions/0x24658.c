// 功能：功能未能确认；可见将 0x10325476 写入 param_1 偏移 9 处的操作。
// 名称：av_md5_init
// 地址：0x24658
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_md5_init(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 9) = 0x10325476;
  *(undefined4 *)((int)param_1 + 0x4c) = 0x98badcfe;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 10) = 0xefcdab89;
  *(undefined4 *)((int)param_1 + 0x54) = 0x67452301;
  return;
}
