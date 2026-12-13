// 功能：功能未能确认；调用 FUN_ram_02d73eb4。
// 名称：FUN_ram_02d1e632
// 地址：0x2d1e632
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1e632(int *param_1)

{
  int iVar1;

  FUN_ram_02d73eb4("pe/pe_general_ecos.inc",0x492,*param_1 == 0x1031,
                   "Linux -> eCOS IPC API type is not equal!!!");
  FUN_ram_02d73eb4("pe/pe_general_ecos.inc",0x492,param_1[4] == 0x28,
                   "Linux -> eCOS IPC struct size is not equal!!!");
  iVar1 = FUN_ram_02db350a(param_1[5],param_1[6],param_1[8],param_1[9],FUN_ram_02d1e9dc);
  param_1[1] = iVar1;
  return 0;
}
