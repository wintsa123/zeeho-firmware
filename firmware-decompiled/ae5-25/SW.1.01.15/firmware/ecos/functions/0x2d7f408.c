// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x30c 处的操作。
// 名称：FUN_ram_02d7f408
// 地址：0x2d7f408
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7f408(int param_1)

{
  if ((param_1 != 0) && (param_1 != -1)) {
    *(undefined4 *)(param_1 + 0x30c) = 0;
  }
  return;
}
