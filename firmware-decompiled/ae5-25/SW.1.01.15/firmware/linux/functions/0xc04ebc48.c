// 功能：overlay 目录释放回调：若目录文件持有缓存引用则在 inode 写锁下调用 ovl_cache_put，随后 fput 真实目录 file 与缓存的 upper file，最后 kfree 目录私有结构。
// 名称：ovl_dir_release
// 地址：0xc04ebc48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_dir_release(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x78);
  if (*(int *)(iVar1 + 4) != 0) {
    down_write(param_1 + 100);
    ovl_cache_put(iVar1,*(undefined4 *)(param_2 + 0xc));
    up_write(param_1 + 100);
  }
  fput(*(undefined4 *)(iVar1 + 0xc));
  if (*(int *)(iVar1 + 0x10) != 0) {
    fput();
  }
  kfree(iVar1);
  return 0;
}
