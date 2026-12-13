// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：FUN_00094368
// 地址：0x94368
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00094368(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *param3;
  char *param5;
  char acStack_7c [104];

  param3 = (char *)FUN_000942d0(param_2);
  param5 = (char *)FUN_000942d0(param_3);
  snprintf(acStack_7c,100,"Expected %s for item %d in formatted transfer, got %s",param3,
           *(int *)(param_1 + 0xa0) + -1,param5);
  FUN_0008b868(param_1,param_4,acStack_7c);
  return 1;
}
