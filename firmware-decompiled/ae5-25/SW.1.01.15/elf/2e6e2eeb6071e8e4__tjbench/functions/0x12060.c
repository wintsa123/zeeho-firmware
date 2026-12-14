// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 log10、ABS、ceil、snprintf，使用字符串 "%%.0f"，根据条件分支处理，返回处理结果。
// 名称：FUN_00012060
// 地址：0x12060
// 组件：tjbench
// 反编译器：Ghidra 12.2

char * FUN_00012060(int param_1,char *param_2,size_t param_3)

{
  double in_d0;
  double dVar1;
  char acStack_68 [80];

  dVar1 = log10(ABS(in_d0));
  dVar1 = ceil(dVar1);
  param_1 = param_1 - (int)(longlong)dVar1;
  if (param_1 < 1) {
    snprintf(acStack_68,0x50,"%%.0f");
  }
  else {
    snprintf(acStack_68,0x50,"%%.%df",param_1);
  }
  snprintf(param_2,param_3,acStack_68);
  return param_2;
}
