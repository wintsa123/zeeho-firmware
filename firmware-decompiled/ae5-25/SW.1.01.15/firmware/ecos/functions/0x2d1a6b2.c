// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d1a6b2
// 地址：0x2d1a6b2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1a6b2(void)

{
  int *piVar1;
  int unaff_gp;

  FUN_ram_02e6869e("\n-------GSL condition var dump list start ------------\n");
  for (piVar1 = (int *)(unaff_gp + -0x1ac3c); *piVar1 != 0; piVar1 = (int *)*piVar1) {
    FUN_ram_02e6869e("%s\n",*piVar1 + 4);
  }
  FUN_ram_02e6869e("\n-------GSL condition var dump list end  ------------\n");
  return;
}
