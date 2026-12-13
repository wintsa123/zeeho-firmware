// 功能：功能未能确认；可见对 gcoOS_DebugStatus2Name 的调用。
// 名称：gcoSURF_QueryFlags
// 地址：0x21d48
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

bool gcoSURF_QueryFlags(int param_1,uint param_2)

{
  bool bVar1;

  bVar1 = (param_2 & *(uint *)(param_1 + 0x1e8)) != 0;
  DAT_00055534 = DAT_00055534 + 1;
  gcoOS_DebugStatus2Name(bVar1);
  DAT_00055534 = DAT_00055534 + 1;
  return bVar1;
}
