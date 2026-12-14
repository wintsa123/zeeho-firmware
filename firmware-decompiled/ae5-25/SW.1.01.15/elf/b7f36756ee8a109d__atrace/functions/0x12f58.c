// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、property_set、fputs，使用字符串 "%#llx"，并访问全局量 DAT_000261ec，根据条件分支处理。
// 名称：FUN_00012f58
// 地址：0x12f58
// 组件：atrace
// 反编译器：Ghidra 12.2

bool FUN_00012f58(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char acStack_50 [68];

  snprintf(acStack_50,0x40,"%#llx",CONCAT44(param_2,param_1));
  iVar1 = property_set(DAT_000261ec,acStack_50);
  if (-1 >= iVar1) {
    fputs("error setting trace tags system property\n",stderr);
  }
  return -1 < iVar1;
}
