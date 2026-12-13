// 功能：功能未能确认；可见对 gcoOS_DeviceControl、gcoOS_DebugStatus2Name 的调用。
// 名称：gcoHAL_SetTimeOut
// 地址：0x1aadc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoHAL_SetTimeOut(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_150 [8];
  undefined4 local_130;

  DAT_00055504 = DAT_00055504 + 1;
  local_150[0] = 0x2b;
  local_130 = param_2;
  iVar1 = gcoOS_DeviceControl(0,30000,local_150,0x140,local_150,0x140);
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_00055504 = DAT_00055504 + 1;
    return iVar1;
  }
  DAT_00055504 = DAT_00055504 + 1;
  return 0;
}
