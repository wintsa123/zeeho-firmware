// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_4202bf7c、getpid、fprintf、vfprintf、fflush，使用字符串 "process %lu:"，并访问全局量 DAT_420494a4，根据条件分支处理。
// 名称：FUN_4202c04c
// 地址：0x4202c04c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4202c04c(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *param0;
  ulong param2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (DAT_420494a4 == 0) {
    FUN_4202bf7c();
  }
  param0 = _DAT_83eac350;
  param2 = getpid();
  fprintf(param0,"process %lu: ",param2);
  vfprintf(_DAT_83eac350,param_1,&uStack_c);
  if (DAT_42049410 != 0) {
    fflush(_DAT_83eac350);
                    /* WARNING: Subroutine does not return */
    FUN_4203165c();
  }
  return;
}
