// 功能：按输入次数进行计数忙等待，输入为零时直接退出。
// 名称：FUN_0801ed28
// 地址：0x801ed28
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801ed28(uint param_1)

{
  uint local_4;

  local_4 = 0;
  if (param_1 != 0) {
    do {
      local_4 = local_4 + 1;
    } while (local_4 < param_1);
  }
  return;
}
