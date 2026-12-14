// 功能：实现 av_hmac_calc：处理相关业务逻辑；调用 av_hmac_init、av_hmac_update、av_hmac_final。
// 名称：av_hmac_calc
// 地址：0x21a10
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_hmac_calc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  av_hmac_init(param_1,param_4,param_5);
  av_hmac_update(param_1,param_2,param_3);
  av_hmac_final(param_1,param_6,param_7);
  return;
}
