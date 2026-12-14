// 功能：处理延迟释放：若对象带有“等待延迟释放”标志则调用 yaffs_free_obj 回收对象。
// 名称：yaffs_handle_defered_free
// 地址：0xc04f1b18
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_handle_defered_free(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 1) << 0x1e) < 0) {
    yaffs_free_obj();
    return;
  }
  return;
}
