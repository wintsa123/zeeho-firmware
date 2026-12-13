// 功能：功能未能确认；可见对 av_freep、av_parser_close 的调用。
// 名称：av_bitstream_filter_close
// 地址：0x9fe40
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_bitstream_filter_close(int param_1)

{
  code *pcVar1;

  if (param_1 == 0) {
    return;
  }
  pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0xc);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  av_freep(param_1);
  av_parser_close(*(undefined4 *)(param_1 + 8));
  av_free(param_1);
  return;
}
