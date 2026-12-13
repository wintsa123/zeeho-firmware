// 功能：将调用转交给 filemap_fdatawrite。
// 名称：fdatawrite_one_bdev
// 地址：0xc04adff0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fdatawrite_one_bdev(int param_1)

{
  filemap_fdatawrite(*(undefined4 *)(*(int *)(param_1 + 8) + 0x20));
  return;
}
