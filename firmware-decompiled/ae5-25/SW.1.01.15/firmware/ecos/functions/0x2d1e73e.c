// 功能：功能未能确认；调用 FUN_ram_02d73eb4。
// 名称：FUN_ram_02d1e73e
// 地址：0x2d1e73e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1e73e(int *param_1)

{
  int iVar1;

  FUN_ram_02d73eb4("pe/pe_general_ecos.inc",0x4b9,*param_1 == 0x1034,
                   "Linux -> eCOS IPC API type is not equal!!!");
  FUN_ram_02d73eb4("pe/pe_general_ecos.inc",0x4b9,param_1[4] == 0x18,
                   "Linux -> eCOS IPC struct size is not equal!!!");
  iVar1 = FUN_ram_02db434a((char)param_1[5]);
  param_1[1] = iVar1;
  return 0;
}
