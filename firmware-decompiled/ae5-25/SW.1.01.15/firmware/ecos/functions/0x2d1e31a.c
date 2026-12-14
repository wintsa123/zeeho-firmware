// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d73eb4、FUN_ram_02d19e24、FUN_ram_02d1a1b6、FUN_ram_02db34be，使用字符串 "pe/pe_general_ecos.inc"，根据条件分支处理，读写参数对象字段。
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
