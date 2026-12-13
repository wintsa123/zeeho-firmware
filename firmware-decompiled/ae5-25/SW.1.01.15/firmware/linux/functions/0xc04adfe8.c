// 功能：将调用转交给 filemap_fdatawait_keep_errors。
// 名称：fdatawait_one_bdev
// 地址：0xc04adfe8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fdatawait_one_bdev(int param_1)

{
  filemap_fdatawait_keep_errors(*(undefined4 *)(*(int *)(param_1 + 8) + 0x20));
  return;
}
