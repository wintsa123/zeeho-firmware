// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d73eb4、FUN_ram_02d1f1d8、FUN_ram_02d1f032、FUN_ram_02e6ac52，使用字符串 "pe/pe_ecos.c"，根据条件分支处理，返回处理结果。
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
