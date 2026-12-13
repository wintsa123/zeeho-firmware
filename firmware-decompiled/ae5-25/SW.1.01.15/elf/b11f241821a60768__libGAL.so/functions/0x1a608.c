// 功能：功能未能确认；可见对 gcoOS_DebugStatus2Name 的调用。
// 名称：gcoHAL_Commit
// 地址：0x1a608
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoHAL_Commit(undefined4 param_1,int param_2)

{
  int iVar1;

  DAT_00055504 = DAT_00055504 + 1;
  iVar1 = FUN_00027dd0(0);
  if ((iVar1 < 0) || ((param_2 != 0 && (iVar1 = FUN_00026c70(0), iVar1 < 0)))) {
    gcoOS_DebugStatus2Name(iVar1);
    DAT_00055504 = DAT_00055504 + 1;
    return iVar1;
  }
  DAT_00055504 = DAT_00055504 + 1;
  return 0;
}
