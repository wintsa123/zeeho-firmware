// 功能：初始化 cfs_rq。
// 名称：init_cfs_rq
// 地址：0xc04383fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_cfs_rq(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xfff00000;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = 0xfff00000;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  return;
}
