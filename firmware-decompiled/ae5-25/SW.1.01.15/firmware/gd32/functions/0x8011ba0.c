// 功能：将*(uint *)(param_2 * 0x14 + param_1 + 8) 与 0x20 按位或后写回。
// 名称：FUN_08011ba0
// 地址：0x8011ba0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08011ba0(int param_1,int param_2)

{
  *(uint *)(param_2 * 0x14 + param_1 + 8) = *(uint *)(param_2 * 0x14 + param_1 + 8) | 0x20;
  return;
}
