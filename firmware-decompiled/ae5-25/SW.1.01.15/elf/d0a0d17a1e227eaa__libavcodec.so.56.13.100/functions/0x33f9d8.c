// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：av_codec_next
// 地址：0x33f9d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 av_codec_next(int param_1)

{
  if (param_1 == 0) {
    return DAT_00a29e10;
  }
  return *(undefined4 *)(param_1 + 0x38);
}
