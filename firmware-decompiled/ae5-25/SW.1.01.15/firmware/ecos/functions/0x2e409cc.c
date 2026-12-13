// 功能：功能未能确认；检查条件 param_1 < 2。
// 名称：FUN_ram_02e409cc
// 地址：0x2e409cc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e409cc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_gp;

  if (param_1 < 2) {
    *(uint *)(unaff_gp + 0xeac) = param_1;
    *(undefined4 *)(unaff_gp + 0xeb0) = param_2;
    *(undefined4 *)(unaff_gp + 0xeb4) = param_3;
    *(undefined1 *)(unaff_gp + 0xeec) = 1;
    return 0;
  }
  return 4;
}
