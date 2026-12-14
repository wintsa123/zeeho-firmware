// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc78dc、FUN_ram_02dc74c0、FUN_ram_02dc74f8，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d7d530
// 地址：0x2d7d530
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7d530(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02dc78dc();
  if (iVar1 == 0) {
    if (param_2 != 0) {
      FUN_ram_02dc74c0();
    }
  }
  else if (param_2 == 0) {
    FUN_ram_02dc74f8();
  }
  return 0;
}
