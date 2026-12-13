// 功能：对有效行程通道清除累计使能标志。
// 名称：FUN_08031598
// 地址：0x8031598
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08031598(uint param_1)

{
  if (param_1 < 4) {
    (&DAT_20000244)[param_1 * 0x2c] = 0;
  }
  return;
}
