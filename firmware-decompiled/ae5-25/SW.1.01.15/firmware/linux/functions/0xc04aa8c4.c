// 功能：通用文件 fsync 包装：调用 __generic_file_fsync 完成页/元数据写回，成功后再对其底层块设备调用 blkdev_issue_flush 刷写设备缓存。
// 名称：generic_file_fsync
// 地址：0xc04aa8c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void generic_file_fsync(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = **(int **)(param_1 + 0x8c);
  iVar1 = __generic_file_fsync();
  if (iVar1 == 0) {
    blkdev_issue_flush(*(undefined4 *)(*(int *)(iVar2 + 0x1c) + 0x6c),0x24000c0,0);
    return;
  }
  return;
}
