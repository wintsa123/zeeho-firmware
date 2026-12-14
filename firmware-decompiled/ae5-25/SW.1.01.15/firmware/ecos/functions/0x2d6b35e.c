// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d68a30、FUN_ram_02d68a5c，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d6b35e
// 地址：0x2d6b35e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d6b35e(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d68a30();
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02d68a5c(param_1);
  }
  return iVar1;
}
