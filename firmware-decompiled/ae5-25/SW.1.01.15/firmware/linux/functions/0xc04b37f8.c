// 功能：块设备 fallocate：仅接受 PUNCH_HOLE、ZERO_RANGE 等模式，检查范围并裁剪到设备容量，按设备逻辑块对齐，先 truncate_inode_pages_range 丢弃范围页；PUNCH_HOLE 校验 discard 支持后调用 blkdev_issue_discard，ZERO_RANGE 调用 blkdev_issue_zeroout，成功后 invalidate_inode_pages2_range 再清缓存
// 名称：blkdev_fallocate
// 地址：0xc04b37f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int blkdev_fallocate(int param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;

  iVar1 = **(int **)(param_1 + 0x8c);
  uVar7 = (param_5 - 1) + param_3;
  iVar8 = param_6 + -1 + (uint)(param_5 != 0) + param_4 + (uint)CARRY4(param_5 - 1,param_3);
  iVar6 = *(int *)(*(int *)(iVar1 + -0x28) + 0x20c);
  if ((param_2 & 0xffffffe8) != 0) {
    return -0x5f;
  }
  iVar9 = *(int *)(iVar1 + -0x68);
  uVar3 = *(uint *)(iVar9 + 0x30);
  iVar4 = *(int *)(iVar9 + 0x34);
  if ((int)((param_4 - iVar4) - (uint)(param_3 < uVar3)) < 0 ==
      (SBORROW4(param_4,iVar4) != SBORROW4(param_4 - iVar4,(uint)(param_3 < uVar3)))) {
    return -0x16;
  }
  iVar2 = (iVar8 - iVar4) - (uint)(uVar7 < uVar3);
  if (iVar2 < 0 == (SBORROW4(iVar8,iVar4) != SBORROW4(iVar8 - iVar4,(uint)(uVar7 < uVar3)))) {
    iVar2 = param_2 << 0x1f;
    if (-1 < iVar2) {
      return -0x16;
    }
    param_5 = uVar3 - param_3;
    param_6 = (iVar4 - param_4) - (uint)(uVar3 < param_3);
    uVar7 = uVar3 - 1;
    iVar8 = iVar4 + -1 + (uint)(uVar3 != 0);
  }
  if ((iVar6 == 0) || (*(int *)(iVar6 + 0x314) == 0)) {
    uVar3 = 0x1ff;
  }
  else {
    uVar3 = *(int *)(iVar6 + 0x314) - 1;
  }
  if ((uVar3 & (param_5 | param_3)) != 0) {
    return -0x16;
  }
  uVar5 = *(undefined4 *)(iVar9 + 0x20);
  truncate_inode_pages_range(uVar5,iVar2,param_3,param_4,uVar7,iVar8);
  if (param_2 == 7) {
    if (-1 < *(int *)(iVar6 + 0x204) << 0x11) {
      return -0x5f;
    }
  }
  else {
    if (7 < (int)param_2) {
      if (1 < param_2 - 0x10) {
        return -0x5f;
      }
      iVar1 = blkdev_issue_zeroout
                        (iVar1 + -0x70,0,param_3 >> 9 | param_4 << 0x17,param_4 >> 9,
                         param_5 >> 9 | param_6 << 0x17,param_6 >> 9,0x24000c0,0);
      goto joined_r0xc04b3914;
    }
    if (((param_2 != 3) || (-1 < *(int *)(iVar6 + 0x204) << 0x11)) ||
       (*(char *)(iVar6 + 0x33f) == '\0')) {
      return -0x5f;
    }
  }
  iVar1 = blkdev_issue_discard
                    (iVar1 + -0x70,0,param_3 >> 9 | param_4 << 0x17,param_4 >> 9,
                     param_5 >> 9 | param_6 << 0x17,param_6 >> 9,0x24000c0,0);
joined_r0xc04b3914:
  if (iVar1 == 0) {
    iVar1 = invalidate_inode_pages2_range
                      (uVar5,param_3 >> 0xc | param_4 << 0x14,uVar7 >> 0xc | iVar8 << 0x14);
    return iVar1;
  }
  return iVar1;
}
