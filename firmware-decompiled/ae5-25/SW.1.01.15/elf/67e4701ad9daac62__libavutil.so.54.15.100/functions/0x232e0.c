// 功能：功能未能确认；可见对 av_vlog、av_log 的调用。
// 名称：avpriv_report_missing_feature
// 地址：0x232e0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void avpriv_report_missing_feature(undefined4 param_1,undefined4 param_2)

{
  av_vlog(param_1,0x18,param_2);
  av_log(param_1,0x18,
         " is not implemented. Update your FFmpeg version to the newest one from Git. If the problem still occurs, it means that your file has a feature which has not been implemented.\n"
        );
  return;
}
