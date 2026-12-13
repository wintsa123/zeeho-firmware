// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02ddc142
// 地址：0x2ddc142
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddc142(int param_1)

{
  uint uVar1;
  int unaff_gp;

  if (param_1 == 0) {
    uVar1 = *(uint *)(unaff_gp + 0x1f78c) | 0x80000000;
  }
  else {
    uVar1 = *(uint *)(unaff_gp + 0x1f78c) & 0x7fffffff;
  }
  *(uint *)(unaff_gp + 0x1f78c) = uVar1;
  return 0;
}
