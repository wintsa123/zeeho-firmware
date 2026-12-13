// 功能：将调用转交给 filemap_write_and_wait。
// 名称：fuse_vma_close
// 地址：0xc04e3968
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_vma_close(int param_1)

{
  filemap_write_and_wait(*(undefined4 *)(*(int *)(param_1 + 0x50) + 0x8c));
  return;
}
