// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e36cda
// 地址：0x2e36cda
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e36cda(int param_1)

{
  undefined1 uVar1;
  int unaff_gp;

  if (param_1 == 0) {
    uVar1 = *(undefined1 *)(unaff_gp + 0x20556);
  }
  else {
    uVar1 = 0;
  }
  FUN_ram_02e45234(uVar1);
  return 0;
}
