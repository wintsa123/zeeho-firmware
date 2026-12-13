// 功能：功能未能确认；可见对 av_realloc_array 的调用。
// 名称：FUN_00080360
// 地址：0x80360
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00080360(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  if (param_3 < *param_2) {
    return 0;
  }
  param_3 = param_3 + 0x10;
  iVar1 = av_realloc_array(*param_1,param_3,0x24,*param_2,param_4);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  memset((void *)(*param_2 * 0x24 + iVar1),0,(param_3 - *param_2) * 0x24);
  *param_1 = iVar1;
  *param_2 = param_3;
  return 0;
}
