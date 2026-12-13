// 功能：功能未能确认；可见对 I_BDEV、blk_get_backing_dev_info 的调用。
// 名称：inode_to_wb_and_lock_list
// 地址：0xc04aad24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * inode_to_wb_and_lock_list(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return &DAT_c0818a30;
  }
  if (*(int *)(param_1 + 0x1c) == DAT_c08009fc) {
    I_BDEV();
    iVar1 = blk_get_backing_dev_info();
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x70);
  }
  return (undefined4 *)(iVar1 + 0x30);
}
