// 功能：功能未能确认；引用 0x20007ef0；检查 (DAT_20007ef0 != '\x01') || (0x15 < param_1)。
// 名称：FUN_0803bfb4
// 地址：0x803bfb4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803bfb4(uint param_1)

{
  if ((DAT_20007ef0 != '\x01') || (0x15 < param_1)) {
    FUN_0803bd38();
  }
  return;
}
