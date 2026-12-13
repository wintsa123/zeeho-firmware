// 功能：将 1 << (param_2 & 0x1f) | *(uint *)((param_2 >> 6) + param_1) 写入 *(uint *)((param_2 >> 6) + param_1)。
// 名称：FUN_08012ef4
// 地址：0x8012ef4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012ef4(int param_1,uint param_2)

{
  *(uint *)((param_2 >> 6) + param_1) = 1 << (param_2 & 0x1f) | *(uint *)((param_2 >> 6) + param_1);
  return;
}
