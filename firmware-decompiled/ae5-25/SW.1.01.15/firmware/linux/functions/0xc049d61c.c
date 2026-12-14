// 功能：向用户 fiemap 数组写入一个 extent 描述：填充 fe_logical/physical/length/flags 等字段，检查用户数组是否已满（fm_extent_count），计数递增，满时返回 1 通知调用者停止。
// 名称：fiemap_fill_next_extent
// 地址：0xc049d61c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fiemap_fill_next_extent
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               uint param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_28;

  if (*(uint *)(param_1 + 8) == 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    return param_9 & 1;
  }
  if (*(uint *)(param_1 + 4) < *(uint *)(param_1 + 8)) {
    if ((int)(param_9 << 0x1d) < 0) {
      param_9 = param_9 | 2;
    }
    iVar3 = *(int *)(param_1 + 0xc);
    if ((int)(param_9 << 0x18) < 0) {
      param_9 = param_9 | 8;
    }
    if ((param_9 & 0x600) != 0) {
      param_9 = param_9 | 0x100;
    }
    __memzero(&uStack_50,0x38);
    uVar1 = *(int *)(param_1 + 4) * 0x38 + iVar3;
    uStack_48 = param_5;
    uStack_44 = param_6;
    uStack_40 = param_7;
    uStack_3c = param_8;
    uVar2 = *(uint *)(((uint)&uStack_50 & 0xffffe000) + 8);
    if (uVar1 < 0xffffffc8 && uVar1 + 0x38 <= uVar2) {
      uVar2 = 0;
    }
    if ((uVar2 != 0) ||
       (uStack_50 = param_3, uStack_4c = param_4, uStack_28 = param_9,
       iVar3 = arm_copy_to_user(uVar1,&uStack_50), iVar3 != 0)) {
      return 0xfffffff2;
    }
    iVar3 = *(int *)(param_1 + 4) + 1;
    *(int *)(param_1 + 4) = iVar3;
    if (iVar3 != *(int *)(param_1 + 8)) {
      return param_9 & 1;
    }
  }
  return 1;
}
