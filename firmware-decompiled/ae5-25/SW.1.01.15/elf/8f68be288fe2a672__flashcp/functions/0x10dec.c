// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf、fflush，根据条件分支处理。
// 名称：FUN_00010dec
// 地址：0x10dec
// 组件：flashcp
// 反编译器：Ghidra 12.2

void FUN_00010dec(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  FILE *__s;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (param_1 == 1) {
    puVar1 = &stdout;
  }
  else {
    puVar1 = &stderr;
  }
  __s = (FILE *)*puVar1;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(__s,param_2,&uStack_8);
  fflush(__s);
  return;
}
