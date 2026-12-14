// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_realloc_array、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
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
