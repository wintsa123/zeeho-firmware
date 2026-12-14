// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002042b4，使用字符串 "Model error, but undefined."，根据条件分支处理，返回处理结果。
// 名称：FUN_00204300
// 地址：0x204300
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

char * FUN_00204300(int param_1)

{
  char *pcVar1;

  if ((param_1 < 0x18a88) || (0x18e6f < param_1)) {
    pcVar1 = "Model error, but undefined.";
  }
  else {
    pcVar1 = (char *)FUN_002042b4(param_1);
  }
  return pcVar1;
}
