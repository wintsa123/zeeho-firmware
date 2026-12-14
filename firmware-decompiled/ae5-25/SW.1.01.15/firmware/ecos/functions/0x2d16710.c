// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e34868、FUN_ram_02e6869e，使用字符串 " IC support LVDS = %s "，并访问全局量 DAT_ram_02e75b90，根据条件分支处理。
// 名称：FUN_ram_02d16710
// 地址：0x2d16710
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d16710(void)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = FUN_ram_02e34868();
  if (iVar1 == 0) {
    puVar2 = &DAT_ram_02e75b90;
  }
  else {
    puVar2 = &DAT_ram_02e75b8c;
  }
  FUN_ram_02e6869e("\nIC support LVDS = %s\n",puVar2);
  return 0;
}
