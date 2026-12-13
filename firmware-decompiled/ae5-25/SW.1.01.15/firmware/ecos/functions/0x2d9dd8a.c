// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02d9dd8a
// 地址：0x2d9dd8a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9dd8a(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(&DAT_ram_9c000000 + param_1 * 0x80);
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 != (undefined4 *)(param_1 * 0x80 + -0x63ffff80));
  return;
}
