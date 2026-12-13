// 功能：功能未能确认；可见对 av_realloc 的调用。
// 名称：av_realloc_array
// 地址：0x2482c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_realloc_array(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    return 0;
  }
  uVar1 = FUN_0003e158(0x7fffffff,param_3);
  if (param_2 < uVar1) {
    uVar2 = av_realloc(param_1,param_2 * param_3);
    return uVar2;
  }
  return 0;
}
