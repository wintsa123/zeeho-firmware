// 功能：功能未能确认；可见对 av_mul_q 的调用。
// 名称：av_div_q
// 地址：0x2bef8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_div_q(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
        undefined4 param_5)

{
  av_mul_q(param_1,param_2,param_3,param_5,param_4);
  return param_1;
}
