// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0xcc 处的操作。
// 名称：FUN_ram_02d751ba
// 地址：0x2d751ba
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d751ba(undefined4 param_1)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x18),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x1cd4);
  *(undefined4 *)(iVar1 + 0xcc) = param_1;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
  return;
}
