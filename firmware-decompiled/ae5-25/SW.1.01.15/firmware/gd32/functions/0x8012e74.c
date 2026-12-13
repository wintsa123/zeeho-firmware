// 功能：将*(uint *)(param_1 + 0xc) 与 0x2000 按位或后写回。
// 名称：FUN_08012e74
// 地址：0x8012e74
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012e74(int param_1)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x2000;
  return;
}
