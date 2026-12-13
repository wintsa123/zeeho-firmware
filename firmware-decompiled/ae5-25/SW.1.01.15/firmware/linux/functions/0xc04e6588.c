// 功能：功能未能确认；可见对 fuse_range_is_writeback、fuse_writepage_locked 的调用。
// 名称：fuse_writepage
// 地址：0xc04e6588
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_writepage(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fuse_range_is_writeback
                    (**(undefined4 **)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 8),*(undefined4 **)(param_1 + 4),param_4);
  if (iVar1 == 0) {
    uVar2 = fuse_writepage_locked(param_1);
    unlock_page(param_1);
    return uVar2;
  }
  if (*(int *)(param_2 + 0x18) == 1) {
    warn_slowpath_null("fs/fuse/file.c",0x6a2);
  }
  redirty_page_for_writepage(param_2,param_1);
  unlock_page(param_1);
  return 0;
}
