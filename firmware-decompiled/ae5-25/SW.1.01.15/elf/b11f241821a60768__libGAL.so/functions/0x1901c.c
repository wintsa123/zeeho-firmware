// 功能：功能未能确认；可见对 gcoOS_DebugStatus2Name 的调用。
// 名称：gcoBRUSH_GetBrushData
// 地址：0x1901c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoBRUSH_GetBrushData(int param_1)

{
  undefined4 uVar1;

  DAT_000554f4 = DAT_000554f4 + 1;
  uVar1 = FUN_00018b7c(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                       *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                       *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                       *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
                       *(undefined4 *)(param_1 + 0x28));
  gcoOS_DebugStatus2Name();
  DAT_000554f4 = DAT_000554f4 + 1;
  return uVar1;
}
