// 功能：功能未能确认；可见对 gcoOS_DebugStatus2Name 的调用。
// 名称：gcoSURF_IsValid
// 地址：0x20c48
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

bool gcoSURF_IsValid(int *param_1)

{
  bool bVar1;

  bVar1 = true;
  DAT_00055534 = DAT_00055534 + 1;
  if (param_1 != (int *)0x0) {
    bVar1 = *param_1 == 0x46525553;
  }
  gcoOS_DebugStatus2Name(bVar1);
  DAT_00055534 = DAT_00055534 + 1;
  return bVar1;
}
