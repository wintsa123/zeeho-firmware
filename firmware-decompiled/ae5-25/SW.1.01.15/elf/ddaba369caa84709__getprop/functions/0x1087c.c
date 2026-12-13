// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：FUN_0001087c
// 地址：0x1087c
// 组件：getprop
// 反编译器：Ghidra 12.2

void FUN_0001087c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char acStack_e0 [212];

  snprintf(acStack_e0,0xd0,"[%s]: [%s]",param_1,param_2);
  FUN_00010824(param_3,acStack_e0);
  return;
}
