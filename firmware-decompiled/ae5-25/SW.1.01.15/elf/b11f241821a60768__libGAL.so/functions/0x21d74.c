// 功能：功能未能确认；可见对 gcoOS_DebugStatus2Name 的调用。
// 名称：gcoSURF_QueryFormat
// 地址：0x21d74
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_QueryFormat(void)

{
  undefined4 uVar1;

  DAT_00055534 = DAT_00055534 + 1;
  uVar1 = FUN_0002e3e4();
  gcoOS_DebugStatus2Name();
  DAT_00055534 = DAT_00055534 + 1;
  return uVar1;
}
