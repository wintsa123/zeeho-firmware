// 功能：功能未能确认；可见对 av_buffer_unref 的调用。
// 名称：FUN_0027d4f8
// 地址：0x27d4f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0027d4f8(int param_1)

{
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  av_buffer_unref(param_1 + 0x48);
  av_buffer_unref(param_1 + 0x50);
  av_buffer_unref(param_1 + 0x60);
  av_buffer_unref(param_1 + 0x30);
  av_buffer_unref(param_1 + 0x10);
  av_buffer_unref(param_1 + 0x28);
  av_buffer_unref(param_1 + 0x18);
  av_buffer_unref(param_1 + 0x38);
  av_buffer_unref(param_1 + 0x1c);
  av_buffer_unref(param_1 + 0x3c);
  return;
}
