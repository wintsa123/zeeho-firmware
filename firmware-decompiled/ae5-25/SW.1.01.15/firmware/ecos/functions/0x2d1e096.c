// 功能：功能未能确认；调用 FUN_ram_02d73eb4。
// 名称：FUN_ram_02d1e096
// 地址：0x2d1e096
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1e096(int *param_1)

{
  int iVar1;

  FUN_ram_02d73eb4("pe/pe_file_ecos.inc",0x38d,*param_1 == 0x3047,
                   "Linux -> eCOS IPC API type is not equal!!!");
  FUN_ram_02d73eb4("pe/pe_file_ecos.inc",0x38d,param_1[4] == 0x18,
                   "Linux -> eCOS IPC struct size is not equal!!!");
  iVar1 = FUN_ram_02db4baa(param_1[2],param_1 + 5);
  param_1[1] = iVar1;
  return;
}
