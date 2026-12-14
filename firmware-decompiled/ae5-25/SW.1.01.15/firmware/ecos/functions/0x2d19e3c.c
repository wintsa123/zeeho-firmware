// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d19df0，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d19e3c
// 地址：0x2d19e3c
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d19e3c(uint param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d19df0();
  if (iVar1 == 0) {
    return param_1 & 0x3fffffff | 0x40000000;
  }
  return 0;
}
