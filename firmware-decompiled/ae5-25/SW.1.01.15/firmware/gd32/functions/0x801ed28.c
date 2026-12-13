// 功能：功能未能确认；检查 param_1 != 0；调用方含 0x801ee54、0x801f03e。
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
