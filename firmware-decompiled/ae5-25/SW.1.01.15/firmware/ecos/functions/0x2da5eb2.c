// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x50 处的操作。
// 名称：FUN_ram_02da5eb2
// 地址：0x2da5eb2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da5eb2(int param_1)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1e198) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(unaff_gp + -0x1e04c + (uint)*(byte *)(param_1 + 0x2d2cf)) = 6;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}
