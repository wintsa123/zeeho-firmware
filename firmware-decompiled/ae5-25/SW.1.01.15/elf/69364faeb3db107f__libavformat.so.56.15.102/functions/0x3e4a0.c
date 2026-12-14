// 功能：实现 av_guess_codec：处理相关业务逻辑；调用 av_match_name、av_guess_format，使用字符串 "segment"，根据条件分支处理。
// 名称：av_guess_codec
// 地址：0x3e4a0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
av_guess_codec(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  iVar1 = av_match_name("segment",*param_1);
  if (((iVar1 != 0) || (iVar1 = av_match_name("ssegment",*param_1), iVar1 != 0)) &&
     (puVar2 = (undefined4 *)av_guess_format(0,param_3), puVar2 != (undefined4 *)0x0)) {
    param_1 = puVar2;
  }
  if (param_5 == 0) {
    return param_1[5];
  }
  if (param_5 == 1) {
    uVar3 = param_1[4];
  }
  else if (param_5 == 3) {
    uVar3 = param_1[6];
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
