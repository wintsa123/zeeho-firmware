// 功能：功能未能确认；可见对 yaffs_deinitialise_part_0 的调用。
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
