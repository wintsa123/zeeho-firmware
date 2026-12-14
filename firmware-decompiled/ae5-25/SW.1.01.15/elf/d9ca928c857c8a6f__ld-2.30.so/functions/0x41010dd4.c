// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4100bea0、s、_dl_signal_exception、_dl_signal_error，使用字符串 "fatal"，并访问全局量 DAT_4102992c，根据条件分支处理。
// 名称：FUN_41010dd4
// 地址：0x41010dd4
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41010dd4(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r3;
  char *pcVar5;
  int unaff_r7;

  if ((_rtld_global_ro & 0xfffff77f) != 0) {
    if (DAT_4102992c == (code *)0x0) {
      pcVar5 = "fatal";
    }
    else {
      pcVar5 = "continued";
    }
    FUN_4100bea0("%s: error: %s: %s (%s)\n",*param_2,param_3,param_2[1],pcVar5);
  }
  if (DAT_4102992c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x41010dfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_4102992c)(param_1,*param_2,param_2[1]);
    return;
  }
  _dl_signal_exception(param_1,param_2,param_3);
  bVar1 = *(byte *)(param_2 + 3);
  uVar4 = (uint)*(ushort *)(unaff_r7 + 0x18);
  uVar2 = *(ushort *)(bVar1 + 0x18);
  uVar3 = (uint)uVar2;
  *(byte *)(uVar4 + 1) = bVar1;
  *(char *)(bVar1 + 1) = (char)uVar2;
  *(byte *)(uVar3 + 1) = bVar1;
  if ((_rtld_global_ro & 0xfffff77f) != 0) {
    if (DAT_4102992c == (code *)0x0) {
      pcVar5 = "fatal";
    }
    else {
      pcVar5 = "continued";
    }
    FUN_4100bea0("%s: error: %s: %s (%s)\n",uVar3,uVar4,extraout_r3,pcVar5);
  }
  if (DAT_4102992c == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(uVar3,uVar3,uVar4,extraout_r3);
  }
                    /* WARNING: Could not recover jumptable at 0x41010e6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_4102992c)(uVar3,uVar3,extraout_r3);
  return;
}
