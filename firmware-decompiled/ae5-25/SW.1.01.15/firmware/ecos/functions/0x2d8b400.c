// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x2d2c8 处的操作。
// 名称：FUN_ram_02d8b400
// 地址：0x2d8b400
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8b400(undefined4 param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(*(int *)(*(int *)(unaff_gp + -0x1a38) + 0xbc) + 0x10);
  *(undefined4 *)(iVar1 + 0x2d2c8) = param_1;
  *(undefined1 *)(iVar1 + 0x2d2c4) = 1;
  return;
}
