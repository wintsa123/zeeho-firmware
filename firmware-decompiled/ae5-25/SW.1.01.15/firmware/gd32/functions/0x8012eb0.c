// 功能：对 *(uint *)(param_1 + 0x14) 先按掩码 0xffffffbf 取位，再并入 param_2 并写回。
// 名称：FUN_08012eb0
// 地址：0x8012eb0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012eb0(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffffffbf | param_2;
  return;
}
