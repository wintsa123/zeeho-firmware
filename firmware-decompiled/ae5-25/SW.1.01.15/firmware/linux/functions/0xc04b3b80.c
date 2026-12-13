// 功能：功能未能确认；可见对 bdev_read_only、SBORROW4 的调用。
// 名称：blkdev_write_iter
// 地址：0xc04b3b80
// 组件：Linux
// 反编译器：Ghidra 12.2

uint blkdev_write_iter(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_40 [28];

  iVar2 = **(int **)(*param_1 + 0x8c);
  uVar3 = *(uint *)(iVar2 + 0x30);
  iVar4 = *(int *)(iVar2 + 0x34);
  iVar2 = bdev_read_only(iVar2 + -0x70);
  if (iVar2 == 0) {
    uVar1 = 0;
    if (*(uint *)(param_2 + 8) != 0) {
      uVar1 = param_1[2];
      iVar2 = param_1[3];
      if ((int)((iVar2 - iVar4) - (uint)(uVar1 < uVar3)) < 0 ==
          (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)(uVar1 < uVar3)))) {
        uVar1 = 0xffffffe4;
      }
      else {
        if (iVar4 - iVar2 == (uint)(uVar3 < uVar1) && uVar3 - uVar1 < *(uint *)(param_2 + 8)) {
          *(uint *)(param_2 + 8) = uVar3 - uVar1;
        }
        blk_start_plug(auStack_40);
        uVar1 = __generic_file_write_iter(param_1,param_2);
        if ((0 < (int)uVar1) && (param_1[6] << 0x1b < 0)) {
          uVar3 = param_1[2];
          iVar2 = param_1[3] + -1 + (uint)(uVar3 != 0);
          uVar3 = vfs_fsync_range(*param_1,iVar2,uVar3 - uVar1,
                                  (param_1[3] - ((int)uVar1 >> 0x1f)) - (uint)(uVar3 < uVar1),
                                  uVar3 - 1,iVar2,(param_1[6] & 0x20U) == 0);
          if (uVar3 != 0) {
            uVar1 = uVar3;
          }
        }
        blk_finish_plug(auStack_40);
      }
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
