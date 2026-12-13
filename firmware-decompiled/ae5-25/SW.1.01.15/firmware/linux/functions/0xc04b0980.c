// 功能：返回表达式 (int *)(param_1 + 0xfc) != *(int **)(param_1 + 0xfc) 的值。
// 名称：inode_has_buffers
// 地址：0xc04b0980
// 组件：Linux
// 反编译器：Ghidra 12.2

bool inode_has_buffers(int param_1)

{
  return (int *)(param_1 + 0xfc) != *(int **)(param_1 + 0xfc);
}
