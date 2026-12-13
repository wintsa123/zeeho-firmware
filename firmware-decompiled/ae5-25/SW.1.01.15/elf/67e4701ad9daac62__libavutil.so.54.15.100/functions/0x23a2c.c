// 功能：将调用转交给 av_rescale_q_rnd。
// 名称：av_rescale_q
// 地址：0x23a2c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_rescale_q(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  av_rescale_q_rnd(param_1,param_2,param_3,param_4,param_5,param_6,5);
  return;
}
