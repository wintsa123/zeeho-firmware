// 功能：功能未能确认；可见对 av_freep、av_free 的调用。
// 名称：av_parser_close
// 地址：0x2b8818
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_parser_close(int param_1)

{
  code *pcVar1;

  if (param_1 == 0) {
    return;
  }
  pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x20);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  av_freep(param_1);
  av_free(param_1);
  return;
}
