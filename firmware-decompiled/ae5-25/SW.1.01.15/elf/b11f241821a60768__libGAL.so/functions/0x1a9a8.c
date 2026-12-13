// 功能：功能未能确认；可见对 gcoOS_ProfileEnd、gcoOS_DebugStatus2Name 的调用。
// 名称：gcoHAL_ProfileEnd
// 地址：0x1a9a8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoHAL_ProfileEnd(void)

{
  undefined4 uVar1;

  DAT_00055504 = DAT_00055504 + 1;
  uVar1 = gcoOS_ProfileEnd(0);
  gcoOS_DebugStatus2Name();
  DAT_00055504 = DAT_00055504 + 1;
  return uVar1;
}
