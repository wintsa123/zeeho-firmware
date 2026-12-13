// 功能：功能未能确认；可见对 gcoHAL_Call、gcoOS_DebugStatus2Name 的调用。
// 名称：gcoHAL_QueryPowerManagementState
// 地址：0x1f4c4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoHAL_QueryPowerManagementState(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_158 [8];
  undefined4 local_138;

  local_158[0] = 0x1c;
  DAT_00055528 = DAT_00055528 + 1;
  iVar1 = gcoHAL_Call(0,local_158);
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_00055528 = DAT_00055528 + 1;
    return iVar1;
  }
  *param_2 = local_138;
  DAT_00055528 = DAT_00055528 + 1;
  return 0;
}
