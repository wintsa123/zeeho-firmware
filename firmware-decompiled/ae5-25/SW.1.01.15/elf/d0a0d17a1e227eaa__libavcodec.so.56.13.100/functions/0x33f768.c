// 功能：实现 avcodec_default_release_buffer：中止执行流程或报告断言失败；调用 av_log、abort、av_frame_unref，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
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
