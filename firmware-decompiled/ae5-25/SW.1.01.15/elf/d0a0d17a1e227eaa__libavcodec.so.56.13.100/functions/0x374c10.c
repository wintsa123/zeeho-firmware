// 功能：功能未能确认。
// 名称：av_vorbis_parse_reset
// 地址：0x374c10
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_vorbis_parse_reset(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
  }
  return;
}
