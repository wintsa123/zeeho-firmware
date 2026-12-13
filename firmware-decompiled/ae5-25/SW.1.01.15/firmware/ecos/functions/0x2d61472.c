// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_ram_02d61472
// 地址：0x2d61472
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d61472(undefined4 param_1,int param_2)

{
  int unaff_gp;

  if (param_2 == 0) {
    FUN_ram_02d613ba();
  }
  else {
    FUN_ram_02d613d4();
  }
  FUN_ram_02d6111c();
  if (*(char *)(*(int *)(unaff_gp + -0x1e214) + 0x8001) != '\0') {
    FUN_ram_02d61086();
  }
  return 0;
}
