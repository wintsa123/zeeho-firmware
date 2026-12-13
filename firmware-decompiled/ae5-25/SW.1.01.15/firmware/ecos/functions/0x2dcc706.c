// 功能：功能未能确认。
// 名称：FUN_ram_02dcc706
// 地址：0x2dcc706
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc706(int param_1)

{
  int unaff_gp;

  if ((param_1 == *(int *)(unaff_gp + -0x1fd70)) && (*(char *)(unaff_gp + -0x4e8) != '\0')) {
    return *(undefined4 *)(unaff_gp + -0x4d0);
  }
  if ((param_1 == *(int *)(unaff_gp + -0x1fd74)) && (*(char *)(unaff_gp + -0xa48) != '\0')) {
    return *(undefined4 *)(unaff_gp + -0xa30);
  }
  return 0xffffffff;
}
