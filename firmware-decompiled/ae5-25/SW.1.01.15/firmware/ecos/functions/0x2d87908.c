// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d873d8、FUN_ram_02d8551c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d87908
// 地址：0x2d87908
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d87908(int param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d873d8(*(undefined4 *)(param_1 + 0x1d0));
  if (iVar1 != 0) {
    FUN_ram_02d8551c(param_1);
  }
  return iVar1;
}
