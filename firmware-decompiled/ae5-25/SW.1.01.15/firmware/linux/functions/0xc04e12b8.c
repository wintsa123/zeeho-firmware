// 功能：删除目录后的 dcache 收尾：d_invalidate 使目录 dentry 失效，并把其 fuse_dentry 的缓存超时清零。
// 名称：fuse_rmdir.part.0
// 地址：0xc04e12b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_rmdir_part_0(int param_1)

{
  undefined4 *puVar1;

  d_invalidate();
  puVar1 = *(undefined4 **)(param_1 + 100);
  *puVar1 = 0;
  puVar1[1] = 0;
  return;
}
