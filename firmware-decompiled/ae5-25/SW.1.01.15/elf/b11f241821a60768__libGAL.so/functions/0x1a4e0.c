// 功能：功能未能确认；可见对 gcoHAL_Call、gcoOS_DebugStatus2Name 的调用。
// 名称：gcoHAL_UnmapMemory
// 地址：0x1a4e0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoHAL_UnmapMemory(void)

{
  undefined4 uVar1;
  int in_r3;

  if (in_r3 == 0) {
    uVar1 = 0xffffffff;
    DAT_00055504 = DAT_00055504 + 2;
  }
  else {
    DAT_00055504 = DAT_00055504 + 1;
    uVar1 = gcoHAL_Call();
    gcoOS_DebugStatus2Name();
    DAT_00055504 = DAT_00055504 + 1;
  }
  return uVar1;
}
