// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_4202bf7c、vfprintf、fflush、FUN_4203165c，操作全局量 DAT_420494a4、DAT_420494a0，根据条件分支处理。
// 名称：FUN_4202bff8
// 地址：0x4202bff8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4202bff8(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (DAT_420494a4 == 0) {
    FUN_4202bf7c();
  }
  vfprintf(_DAT_83eac350,param_1,&uStack_c);
  if (DAT_420494a0 != 0) {
    fflush(_DAT_83eac350);
                    /* WARNING: Subroutine does not return */
    FUN_4203165c();
  }
  return;
}
