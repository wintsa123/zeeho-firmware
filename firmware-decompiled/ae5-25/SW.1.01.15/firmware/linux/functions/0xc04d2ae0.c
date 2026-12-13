// 功能：将调用转交给 squashfs_cache_get。
// 名称：squashfs_get_datablock
// 地址：0xc04d2ae0
// 组件：Linux
// 反编译器：Ghidra 12.2

void squashfs_get_datablock(int param_1)

{
  squashfs_cache_get(param_1,*(undefined4 *)(*(int *)(param_1 + 600) + 0x14));
  return;
}
