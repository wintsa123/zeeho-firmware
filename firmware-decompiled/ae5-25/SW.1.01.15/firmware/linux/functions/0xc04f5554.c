// 功能：YAFFS 反初始化入口：仅当 dev 已初始化（dev+0xe4 非 0）时调用 yaffs_deinitialise_part_0 释放资源。
// 名称：yaffs_deinitialise
// 地址：0xc04f5554
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_deinitialise(int param_1)

{
  if (*(int *)(param_1 + 0xe4) == 0) {
    return;
  }
  yaffs_deinitialise_part_0();
  return;
}
