// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xa8 处的操作。
// 名称：FUN_ram_02e388fa
// 地址：0x2e388fa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e388fa(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x50) != 0) && (*(short *)(param_1 + 0x4a) != 0)) {
    FUN_ram_02d1b5ec();
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_ram_02d1b69a(*(undefined4 *)(param_1 + 0xb0));
  }
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}
