// 功能：功能未能确认；可见对 av_vlog、av_log 的调用。
// 名称：avpriv_request_sample
// 地址：0x232a0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void avpriv_request_sample(undefined4 param_1,undefined4 param_2)

{
  av_vlog(param_1,0x18,param_2);
  av_log(param_1,0x18,
         " is not implemented. Update your FFmpeg version to the newest one from Git. If the problem still occurs, it means that your file has a feature which has not been implemented.\n"
        );
  av_log(param_1,0x18,
         "If you want to help, upload a sample of this file to ftp://upload.ffmpeg.org/incoming/ and contact the ffmpeg-devel mailing list. (ffmpeg-devel@ffmpeg.org)\n"
        );
  return;
}
