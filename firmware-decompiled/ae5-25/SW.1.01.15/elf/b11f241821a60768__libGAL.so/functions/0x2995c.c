// 功能：功能未能确认；可见对 gcoOS_DebugStatus2Name 的调用。
// 名称：FUN_0002995c
// 地址：0x2995c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002995c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = *(uint *)(param_1 + 0x838);
  DAT_00055540 = DAT_00055540 + 1;
  if ((uVar1 & 1) != 0) {
    gcoOS_DebugStatus2Name(0xffffffff);
    DAT_00055540 = DAT_00055540 + 1;
    return 0xffffffff;
  }
  iVar3 = *(int *)(param_1 + 0x834);
  if ((iVar3 != 0) && (uVar1 < *(uint *)(param_1 + 0x83c))) {
    uVar2 = 0;
    do {
      *(undefined4 *)(iVar3 + uVar1 * 4 + uVar2 * 4) = 0x18000000;
      uVar2 = uVar2 + 2;
    } while (uVar2 < (uint)(*(int *)(param_1 + 0x83c) - *(int *)(param_1 + 0x838)));
    *(int *)(param_1 + 0x838) = *(int *)(param_1 + 0x83c);
  }
  DAT_00055540 = DAT_00055540 + 1;
  return 0;
}
