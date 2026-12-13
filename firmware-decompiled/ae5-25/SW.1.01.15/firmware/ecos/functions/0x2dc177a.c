// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x250 处的操作。
// 名称：FUN_ram_02dc177a
// 地址：0x2dc177a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc177a(int param_1)

{
  FUN_ram_02d7ce22(*(undefined4 *)(param_1 + 0x44));
  FUN_ram_02db24c6(param_1,4);
  *(undefined4 *)(param_1 + 0x250) = 0;
  FUN_ram_02e6ecc0(*(undefined4 *)(param_1 + 0x218));
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x244) = 0;
  *(undefined4 *)(param_1 + 0x238) = 0;
  FUN_ram_02dc1620(param_1);
  return 0;
}
