// 功能：功能未能确认；可见对 fuse_set_nowrite_part_0、fuse_flush_writepages 的调用。
// 名称：fuse_release_nowrite
// 地址：0xc04e29f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_release_nowrite(int param_1)

{
  if (*(int *)(param_1 + 0x170) != -0x80000000) {
                    /* WARNING: Subroutine does not return */
    fuse_set_nowrite_part_0();
  }
  *(undefined4 *)(param_1 + 0x170) = 0;
  fuse_flush_writepages();
  return;
}
