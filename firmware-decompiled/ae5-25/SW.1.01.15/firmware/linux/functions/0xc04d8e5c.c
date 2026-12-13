// 功能：功能未能确认；可见对 __generic_file_fsync、sync_mapping_buffers 的调用。
// 名称：fat_file_fsync
// 地址：0xc04d8e5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_file_fsync(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = **(int **)(param_1 + 0x8c);
  iVar1 = __generic_file_fsync();
  if ((iVar1 == 0) &&
     (iVar1 = sync_mapping_buffers
                        (*(undefined4 *)
                          (*(int *)(*(int *)(*(int *)(iVar2 + 0x1c) + 600) + 0x9c) + 0x20)),
     iVar1 == 0)) {
    blkdev_issue_flush(*(undefined4 *)(*(int *)(iVar2 + 0x1c) + 0x6c),0x24000c0,0);
    return;
  }
  return;
}
