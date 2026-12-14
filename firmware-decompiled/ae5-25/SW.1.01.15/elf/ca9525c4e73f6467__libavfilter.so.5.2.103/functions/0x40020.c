// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_realloc，读写参数对象字段。
// 名称：FUN_00040020
// 地址：0x40020
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00040020(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *param_2 = param_1;
  iVar1 = iVar1 + 1;
  *(int *)(param_1 + 0xc) = iVar1;
  iVar1 = av_realloc(*(undefined4 *)(param_1 + 0x10),iVar1 * 4,param_3,param_4,param_4);
  *(int *)(param_1 + 0x10) = iVar1;
  *(int **)(iVar1 + (*(int *)(param_1 + 0xc) + 0x3fffffff) * 4) = param_2;
  return;
}
