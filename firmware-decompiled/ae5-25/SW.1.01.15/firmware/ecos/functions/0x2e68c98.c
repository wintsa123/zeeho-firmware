// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x14 处的操作。
// 名称：FUN_ram_02e68c98
// 地址：0x2e68c98
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68c98(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_ram_02e697b8(*(int *)(param_1 + 0x14),param_1 + -0x1c);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}
