// 功能：功能未能确认；可见对 gcoHAL_ScheduleUnmapUserMemory、gcoOS_DebugStatus2Name 的调用。
// 名称：gcoHAL_UnmapUserMemory
// 地址：0x1a8dc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoHAL_UnmapUserMemory(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  DAT_00055504 = DAT_00055504 + 1;
  if (param_3 != 0) {
    iVar1 = gcoHAL_ScheduleUnmapUserMemory(0,param_3,param_2,param_4,param_1);
    if (iVar1 < 0) {
      gcoOS_DebugStatus2Name();
      goto LAB_0001a90a;
    }
  }
  iVar1 = 0;
LAB_0001a90a:
  DAT_00055504 = DAT_00055504 + 1;
  return iVar1;
}
