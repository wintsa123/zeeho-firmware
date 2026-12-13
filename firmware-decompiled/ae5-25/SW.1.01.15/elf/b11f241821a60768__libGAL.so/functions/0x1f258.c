// 功能：功能未能确认；可见对 gcoOS_AcquireMutex、gcoOS_DebugStatus2Name 的调用。
// 名称：FUN_0001f258
// 地址：0x1f258
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0001f258(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  DAT_00055524 = DAT_00055524 + 1;
  iVar1 = gcoOS_AcquireMutex(0,*(undefined4 *)(param_1 + 4),0xffffffff,DAT_00055524,param_4);
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_00055524 = DAT_00055524 + 1;
    return iVar1;
  }
  uVar3 = *(uint *)(param_2 + -8);
  *(undefined4 *)(param_2 + -4) = 0;
  uVar2 = *(uint *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x18) = uVar2 - uVar3;
  *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) - (uint)(uVar2 < uVar3);
  gcoOS_ReleaseMutex(0,*(undefined4 *)(param_1 + 4));
  DAT_00055524 = DAT_00055524 + 1;
  return 0;
}
