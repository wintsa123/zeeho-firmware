// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d6ed08，操作全局量 DAT_ram_02e74cf8、DAT_ram_02e74d0c，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d157e4
// 地址：0x2d157e4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d157e4(void)

{
  int iVar1;
  undefined4 local_14;

  FUN_ram_02e6869e(&DAT_ram_02e74cf8);
  iVar1 = FUN_ram_02d6ed08(&local_14,0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e74d0c);
  }
  FUN_ram_02e6869e(&DAT_ram_02e74d3c,local_14);
  return 0;
}
