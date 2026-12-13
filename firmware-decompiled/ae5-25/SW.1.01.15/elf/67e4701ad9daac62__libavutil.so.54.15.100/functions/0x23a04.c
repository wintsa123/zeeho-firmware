// 功能：将调用转交给 av_rescale_rnd。
// 名称：av_rescale_q_rnd
// 地址：0x23a04
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_rescale_q_rnd(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                     undefined8 param_5)

{
  av_rescale_rnd(param_1,param_2,(int)((longlong)param_3 * (longlong)param_5._4_4_),
                 (int)((ulonglong)((longlong)param_3 * (longlong)param_5._4_4_) >> 0x20));
  return;
}
