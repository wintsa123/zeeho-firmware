// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf。
// 名称：FUN_000161b0
// 地址：0x161b0
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

void FUN_000161b0(char *param_1,int param_2,char *param_3,undefined4 param_4)

{
  undefined4 uStack_4;

  uStack_4 = param_4;
  vsnprintf(param_1,param_2 - 1,param_3,&uStack_4);
  return;
}
