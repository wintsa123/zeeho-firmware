// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d73eb4、FUN_ram_02db73c4，使用字符串 "pe/pe_file_ecos.inc"，读写参数对象字段。
// 名称：FUN_ram_02d1e0ea
// 地址：0x2d1e0ea
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1e0ea(int *param_1)

{
  int iVar1;

  FUN_ram_02d73eb4("pe/pe_file_ecos.inc",0x39d,*param_1 == 0x3048,
                   "Linux -> eCOS IPC API type is not equal!!!");
  FUN_ram_02d73eb4("pe/pe_file_ecos.inc",0x39d,param_1[4] == 0x20,
                   "Linux -> eCOS IPC struct size is not equal!!!");
  iVar1 = FUN_ram_02db73c4(param_1[2],param_1 + 6);
  param_1[1] = iVar1;
  return;
}
