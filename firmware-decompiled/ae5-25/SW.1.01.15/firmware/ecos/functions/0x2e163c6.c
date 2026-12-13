// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x371f 处的操作。
// 名称：FUN_ram_02e163c6
// 地址：0x2e163c6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e163c6(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  FUN_ram_02e16396(iVar1 + -0xd8);
  *(undefined1 *)(iVar1 + 0x371f) = 0;
  *(undefined1 *)(iVar1 + 0x3720) = 0;
  return;
}
