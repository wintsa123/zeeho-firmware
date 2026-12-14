// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_ram_02e692d4、FUN_ram_02e692c8、FUN_ram_02e6869e、s、syscall，使用字符串 " !!! ERROR: ISR/DSR calls %s (at 0x%x) !!! "，根据条件分支处理。
// 名称：FUN_ram_02e6aab0
// 地址：0x2e6aab0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6aab0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int unaff_lp;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_10 = param_3;
  uStack_c = param_4;
  uStack_8 = param_5;
  uStack_4 = param_6;
  if (((param_1 == 0x2fe3b78) || (param_1 == 0x2fe3b00)) &&
     ((iVar1 = FUN_ram_02e692d4(), iVar1 != 0 || (iVar1 = FUN_ram_02e692c8(), iVar1 != 0)))) {
    FUN_ram_02e6869e("\n!!! ERROR: ISR/DSR calls %s (at 0x%x) !!!\n\n","fprintf",unaff_lp + -4);
    syscall(0x911);
  }
  FUN_ram_02e6ad7c(param_1,0x7fffffff,param_2,&uStack_10);
  return;
}
