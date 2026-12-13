// 功能：初始化 once。
// 名称：init_once
// 地址：0xc04da274
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_once(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  inode_init_once(param_1 + 0x50);
  return;
}
