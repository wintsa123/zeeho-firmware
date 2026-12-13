// 功能：功能未能确认；可见对 av_realloc 的调用。
// 名称：av_fast_realloc
// 地址：0x24c7c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_fast_realloc(int param_1,uint *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;

  if (*param_2 <= param_3) {
    uVar1 = (param_3 * 0x11 >> 4) + 0x20;
    if (uVar1 < param_3) {
      uVar1 = param_3;
    }
    param_1 = av_realloc(param_1,uVar1,param_3,param_4,param_4);
    if (param_1 == 0) {
      uVar1 = 0;
    }
    *param_2 = uVar1;
  }
  return param_1;
}
