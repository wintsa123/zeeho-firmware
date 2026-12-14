// 功能：块设备 fsync：先用 filemap_write_and_wait_range 写回并等待 bdev 页缓存指定范围，成功后再用 blkdev_issue_flush 刷磁盘写缓存，忽略设备不支持 flush 的 -EOPNOTSUPP
// 名称：blkdev_fsync
// 地址：0xc04b2e70
// 组件：Linux
// 反编译器：Ghidra 12.2

int blkdev_fsync(int param_1)

{
  int iVar1;
  undefined4 extraout_r3;
  int iVar2;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;

  iVar2 = **(int **)(param_1 + 0x8c);
  iVar1 = filemap_write_and_wait_range();
  if ((iVar1 == 0) &&
     (iVar2 = blkdev_issue_flush(iVar2 + -0x70,0x24000c0,0,extraout_r3,in_stack_00000000,
                                 in_stack_00000004), iVar2 != -0x5f)) {
    iVar1 = iVar2;
  }
  return iVar1;
}
