// 功能：功能未能确认；SquashFS的归还路径（squashfs_put_super），调用 squashfs_cache_delete、squashfs_decompressor_destroy。
// 名称：squashfs_put_super
// 地址：0xc04d42cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void squashfs_put_super(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 600);
  if (iVar1 != 0) {
    squashfs_cache_delete(*(undefined4 *)(iVar1 + 0xc));
    squashfs_cache_delete(*(undefined4 *)(iVar1 + 0x10));
    squashfs_cache_delete(*(undefined4 *)(iVar1 + 0x14));
    squashfs_decompressor_destroy(iVar1);
    kfree(*(undefined4 *)(iVar1 + 0x1c));
    kfree(*(undefined4 *)(iVar1 + 0x20));
    kfree(*(undefined4 *)(iVar1 + 0x34));
    kfree(*(undefined4 *)(iVar1 + 0x3c));
    kfree(*(undefined4 *)(iVar1 + 0x24));
    kfree(*(undefined4 *)(param_1 + 600));
    *(undefined4 *)(param_1 + 600) = 0;
  }
  return;
}
