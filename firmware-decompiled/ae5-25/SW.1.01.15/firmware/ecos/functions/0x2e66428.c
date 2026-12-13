// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x18 处的操作。
// 名称：FUN_ram_02e66428
// 地址：0x2e66428
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e66428(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}
