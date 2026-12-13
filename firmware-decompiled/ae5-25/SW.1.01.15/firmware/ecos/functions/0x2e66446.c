// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x44 处的操作。
// 名称：FUN_ram_02e66446
// 地址：0x2e66446
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e66446(int param_1,undefined1 param_2)

{
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0x44) = param_2;
  }
  return;
}
