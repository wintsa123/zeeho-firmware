// 功能：功能未能确认；可见对 current_kernel_time64 的调用。
// 名称：yaffs_load_current_time
// 地址：0xc04f781c
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_load_current_time(int param_1,int param_2,int param_3)

{
  undefined4 auStack_20 [4];

  current_kernel_time64(auStack_20);
  *(undefined4 *)(param_1 + 0x54) = auStack_20[0];
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x50) = auStack_20[0];
  }
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x58) = auStack_20[0];
  }
  return;
}
