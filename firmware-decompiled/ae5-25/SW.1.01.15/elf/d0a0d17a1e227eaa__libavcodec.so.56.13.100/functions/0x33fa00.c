// 功能：功能未能确认。
// 名称：av_codec_is_decoder
// 地址：0x33fa00
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 av_codec_is_decoder(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 0, *(int *)(param_1 + 0x58) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
