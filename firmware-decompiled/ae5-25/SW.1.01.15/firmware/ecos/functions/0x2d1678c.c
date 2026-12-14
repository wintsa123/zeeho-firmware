// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d60412、FUN_ram_02d6039a，操作全局量 DAT_ram_02e75bac、DAT_ram_02e75bc8，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d1678c
// 地址：0x2d1678c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1678c(void)

{
  int iVar1;
  undefined4 uVar2;
  char local_11;

  FUN_ram_02e6869e(&DAT_ram_02e75bac);
  local_11 = '\0';
  iVar1 = FUN_ram_02d60412(&local_11);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e75bc8);
  }
  if (local_11 == '\0') {
    uVar2 = 7;
  }
  else {
    uVar2 = 0x16;
  }
  iVar1 = FUN_ram_02d6039a(uVar2,0,0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e75bf4);
  }
  return 0;
}
