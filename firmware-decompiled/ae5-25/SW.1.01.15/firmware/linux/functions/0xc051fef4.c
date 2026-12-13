// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：blk_try_merge
// 地址：0xc051fef4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool blk_try_merge(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x38);
  uVar1 = *(uint *)(param_1 + 0x34) >> 9;
  if (*(int *)(param_1 + 0x3c) + (uint)CARRY4(uVar2,uVar1) == *(int *)(param_2 + 0x1c) &&
      uVar2 + uVar1 == *(int *)(param_2 + 0x18)) {
    return (bool)2;
  }
  uVar1 = *(uint *)(param_2 + 0x20) >> 9;
  return *(int *)(param_1 + 0x3c) - (uint)(uVar2 < uVar1) == *(int *)(param_2 + 0x1c) &&
         uVar2 - uVar1 == *(int *)(param_2 + 0x18);
}
