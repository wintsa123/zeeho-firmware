// 功能：实现 av_log_ask_for_sample：输出日志或调试信息；调用 av_vlog、av_log，使用字符串 "If you want to help, upload a sample of this …"，根据条件分支处理。
// 名称：av_log_ask_for_sample
// 地址：0x343528
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_log_ask_for_sample(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    av_vlog(param_1,0x18);
  }
  av_log(param_1,0x18,
         "If you want to help, upload a sample of this file to ftp://upload.ffmpeg.org/incoming/ and contact the ffmpeg-devel mailing list. (ffmpeg-devel@ffmpeg.org)\n"
        );
  return;
}
