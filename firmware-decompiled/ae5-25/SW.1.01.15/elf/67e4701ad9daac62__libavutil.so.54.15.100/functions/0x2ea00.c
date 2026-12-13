// 功能：功能未能确认；可见对 av_sample_fmt_is_planar、av_calloc 的调用。
// 名称：av_samples_alloc_array_and_samples
// 地址：0x2ea00
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_samples_alloc_array_and_samples
              (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = av_sample_fmt_is_planar(param_5);
  uVar2 = param_3;
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  iVar1 = av_calloc(uVar2,4);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = av_samples_alloc(iVar1,param_2,param_3,param_4,param_5,param_6);
    if (iVar1 < 0) {
      av_freep(param_1);
      return iVar1;
    }
  }
  return iVar1;
}
