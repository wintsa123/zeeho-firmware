// 功能：实现 av_fast_realloc：处理相关业务逻辑；调用 av_realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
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
