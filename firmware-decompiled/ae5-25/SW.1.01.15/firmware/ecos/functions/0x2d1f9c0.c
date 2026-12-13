// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_ram_02d1f9c0
// 地址：0x2d1f9c0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1f9c0(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02e482ac(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
