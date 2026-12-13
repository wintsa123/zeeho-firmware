// 功能：功能未能确认；可见对 squashfs_cache_delete_part_0 的调用。
// 名称：squashfs_cache_delete
// 地址：0xc04d2860
// 组件：Linux
// 反编译器：Ghidra 12.2

void squashfs_cache_delete(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  squashfs_cache_delete_part_0();
  return;
}
