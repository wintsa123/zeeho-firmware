// 功能：功能未能确认；可见对 gcoOS_DebugStatus2Name 的调用。
// 名称：FUN_00034198
// 地址：0x34198
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00034198(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x228) == 0) {
    DAT_00055554 = DAT_00055554 + 2;
    return 0xd;
  }
  if (param_2 - 1U < 3) {
    DAT_00055554 = DAT_00055554 + 1;
    uVar1 = FUN_00029818(param_1,0x1328,param_2 - 1U | 0xfffffff4);
  }
  else {
    uVar1 = 0xfffffff3;
    DAT_00055554 = DAT_00055554 + 1;
  }
  gcoOS_DebugStatus2Name(uVar1);
  DAT_00055554 = DAT_00055554 + 1;
  return uVar1;
}
