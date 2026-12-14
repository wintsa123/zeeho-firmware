// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d60234，使用字符串 "dCurTitleNum = %d "，并访问全局量 DAT_ram_02e757ec，根据条件分支处理。
// 名称：FUN_ram_02d161f8
// 地址：0x2d161f8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d161f8(void)

{
  int iVar1;
  undefined4 local_14;

  FUN_ram_02e6869e(&DAT_ram_02e757ec);
  local_14 = 0;
  iVar1 = FUN_ram_02d60234(&local_14);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("dCurTitleNum = %d\n",local_14);
  }
  else {
    FUN_ram_02e6869e(&DAT_ram_02e75808);
  }
  return 0;
}
