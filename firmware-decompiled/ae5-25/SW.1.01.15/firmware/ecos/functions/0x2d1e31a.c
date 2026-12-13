// 功能：功能未能确认；调用 FUN_ram_02d73eb4。
// 名称：FUN_ram_02d1e31a
// 地址：0x2d1e31a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1e31a(int *param_1)

{
  int iVar1;

  FUN_ram_02d73eb4("pe/pe_general_ecos.inc",0x303,*param_1 == 0x1030,
                   "Linux -> eCOS IPC API type is not equal!!!");
  FUN_ram_02d73eb4("pe/pe_general_ecos.inc",0x303,param_1[4] == 0x20,
                   "Linux -> eCOS IPC struct size is not equal!!!");
  iVar1 = FUN_ram_02d19e24(param_1[6]);
  if (iVar1 != 0) {
    FUN_ram_02d1a1b6(iVar1,param_1[7]);
  }
  iVar1 = FUN_ram_02db34be(param_1[2],param_1[5],iVar1,param_1[7]);
  param_1[1] = iVar1;
  return 0;
}
