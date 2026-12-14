// 功能：交换两个 32 位整数（排序用）
// 名称：u32_swap
// 地址：0xc0536660
// 组件：Linux
// 反编译器：Ghidra 12.2

void u32_swap(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}
