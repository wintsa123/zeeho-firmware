// 功能：功能未能确认；调用 FUN_ram_02d73eb4、FUN_ram_02d1f1d8。
// 名称：FUN_ram_02d1f316
// 地址：0x2d1f316
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1f316(int *param_1)

{
  int iVar1;

  FUN_ram_02d73eb4("pe/pe_ecos.c",0x44,param_1,"Linux -> eCOS IPC Arg is Null Ptr !\n");
  iVar1 = *param_1;
  if (0xfff < iVar1) {
    if (iVar1 < 0x103b) {
      FUN_ram_02d1f1d8(param_1);
      return 0;
    }
    if (iVar1 - 0x3000U < 0x4f) {
      FUN_ram_02d1f032(param_1);
      return 0;
    }
  }
  FUN_ram_02e6ac52("Default PEAPIType [%d] dIsInvalidCmd [%d] (0 means InValid)\n",iVar1,0);
  return 0;
}
