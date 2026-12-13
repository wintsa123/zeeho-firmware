// 功能：功能未能确认；引用 0x20007ef0；检查 DAT_20007ef0 != '\x01'。
// 名称：FUN_0803b758
// 地址：0x803b758
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803b758(void)

{
  if (DAT_20007ef0 != '\x01') {
    FUN_0803b6d8();
  }
  return;
}
