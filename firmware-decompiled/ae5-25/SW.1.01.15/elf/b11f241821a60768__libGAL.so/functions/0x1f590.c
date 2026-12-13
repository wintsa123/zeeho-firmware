// 功能：功能未能确认；可见对 gcoOS_GetTLS、gcoOS_DebugStatus2Name 的调用。
// 名称：gcoHAL_SetHardwareType
// 地址：0x1f590
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoHAL_SetHardwareType(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *local_14;

  DAT_00055528 = DAT_00055528 + 1;
  iVar1 = gcoOS_GetTLS(&local_14);
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_00055528 = DAT_00055528 + 1;
    return iVar1;
  }
  DAT_00055528 = DAT_00055528 + 1;
  *local_14 = param_2;
  return 0;
}
