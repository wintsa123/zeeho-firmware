// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d6ed52，操作全局量 DAT_ram_02e74d5c、DAT_ram_02e74d70，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d15822
// 地址：0x2d15822
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d15822(void)

{
  int iVar1;

  FUN_ram_02e6869e(&DAT_ram_02e74d5c);
  iVar1 = FUN_ram_02d6ed52(9,0,0);
  FUN_ram_02e6869e(&DAT_ram_02e74d70,iVar1);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e74d88);
  }
  return 0;
}
