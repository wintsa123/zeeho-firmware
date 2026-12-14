// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41011fe0、_dl_signal_error，使用字符串 "cannot apply additional memory protection aft…"，并访问全局量 DAT_41029954，根据条件分支处理。
// 名称：FUN_41008660
// 地址：0x41008660
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41008660(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = param_1[0x95] + *param_1 + param_1[0x94] & -_DAT_41028910;
  uVar1 = *param_1 + param_1[0x94] & -_DAT_41028910;
  if ((uVar1 != uVar3) && (iVar2 = FUN_41011fe0(uVar1,uVar3 - uVar1,1), iVar2 < 0)) {
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(DAT_41029954,param_1[1],0,
                     "cannot apply additional memory protection after relocation");
  }
  return;
}
