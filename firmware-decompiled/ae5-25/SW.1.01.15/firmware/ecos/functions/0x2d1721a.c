// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d16bb0、FUN_ram_02d6ed52，操作全局量 DAT_ram_02e75f84、DAT_ram_02e75f94，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1721a
// 地址：0x2d1721a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1721a(int param_1)

{
  int iVar1;
  undefined4 local_1c;

  FUN_ram_02e6869e(&DAT_ram_02e75f84);
  local_1c = 0;
  FUN_ram_02d16bb0(param_1 + 5,&local_1c);
  FUN_ram_02e6869e(&DAT_ram_02e75f94,local_1c);
  iVar1 = FUN_ram_02d6ed52(0xb,local_1c,0);
  FUN_ram_02e6869e(&DAT_ram_02e74d70,iVar1);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e75fb0);
  }
  return 0;
}
