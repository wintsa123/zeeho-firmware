// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d6ed5e，操作全局量 DAT_ram_02e74c68、DAT_ram_02e74c7c，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d15772
// 地址：0x2d15772
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d15772(void)

{
  int iVar1;
  undefined4 local_14;

  FUN_ram_02e6869e(&DAT_ram_02e74c68);
  local_14 = 0;
  iVar1 = FUN_ram_02d6ed5e(&local_14);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e74c7c);
  }
  FUN_ram_02e6869e(&DAT_ram_02e74cac,local_14);
  return 0;
}
