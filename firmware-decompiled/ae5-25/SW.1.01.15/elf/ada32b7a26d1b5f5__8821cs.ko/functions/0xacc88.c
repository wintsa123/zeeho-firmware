// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：hal_mpt_SetPowerTracking
// 地址：0xacc88
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint hal_mpt_SetPowerTracking(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(*(int *)(param_1 + 0x46a4) + 0x30) & 1;
  if ((uVar1 == 0) || ((*(uint *)(param_1 + 0x18) & 0x10000) == 0)) {
    return 0;
  }
  if (param_2 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x53f7) = 0;
    return uVar1;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x53f7) = 1;
  return uVar1;
}
