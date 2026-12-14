// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsprintf。
// 名称：FUN_000a8a8c
// 地址：0xa8a8c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a8a8c(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  vsprintf(param_1,param_2,&uStack_8);
  return;
}
