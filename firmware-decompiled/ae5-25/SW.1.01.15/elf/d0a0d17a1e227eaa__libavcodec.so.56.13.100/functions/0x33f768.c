// 功能：功能未能确认；可见对 av_log、abort 的调用。
// 名称：avcodec_default_release_buffer
// 地址：0x33f768
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avcodec_default_release_buffer(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","s->codec_type == AVMEDIA_TYPE_VIDEO",
           "libavcodec/utils.c",0x43c);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  av_frame_unref(param_2);
  return;
}
