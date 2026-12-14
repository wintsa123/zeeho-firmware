// 功能：对基址偏移 0xc 的控制字按输入掩码置位。
// 名称：FUN_08012a80
// 地址：0x8012a80
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012a80(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | param_2;
  return;
}
