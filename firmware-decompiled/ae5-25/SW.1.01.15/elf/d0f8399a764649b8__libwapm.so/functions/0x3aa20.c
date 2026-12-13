// 功能：将调用转交给 WebRtcSpl_AnalysisQMF。
// 名称：SplittingFilterAnalysis
// 地址：0x3aa20
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::SplittingFilterAnalysis(short const*, short*, short*, int*, int*) */

void webrtc::SplittingFilterAnalysis
               (short *param_1,short *param_2,short *param_3,int *param_4,int *param_5)

{
  WebRtcSpl_AnalysisQMF(param_1);
  return;
}
