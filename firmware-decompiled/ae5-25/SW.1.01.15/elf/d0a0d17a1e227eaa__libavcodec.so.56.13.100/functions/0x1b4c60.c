// 功能：功能未能确认；可见对 av_freep、av_buffer_pool_uninit 的调用。
// 名称：FUN_001b4c60
// 地址：0x1b4c60
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001b4c60(int param_1)

{
  av_freep(param_1 + 0xd90);
  av_freep(param_1 + 0xd94);
  av_freep(param_1 + 0x1dc8);
  av_freep(param_1 + 0x1dcc);
  av_freep(param_1 + 0x1dd0);
  av_freep(param_1 + 0x1dd4);
  av_freep(param_1 + 0x1dd8);
  av_freep(param_1 + 0x1db8);
  av_freep(param_1 + 0x1dc4);
  av_freep(param_1 + 0x1ddc);
  av_freep(param_1 + 0x1dbc);
  av_freep(param_1 + 0x1dc0);
  av_freep(param_1 + 0xbf8);
  av_freep(param_1 + 0xc00);
  av_freep(param_1 + 0xbfc);
  av_buffer_pool_uninit(param_1 + 0x580);
  av_buffer_pool_uninit(param_1 + 0x584);
  return;
}
