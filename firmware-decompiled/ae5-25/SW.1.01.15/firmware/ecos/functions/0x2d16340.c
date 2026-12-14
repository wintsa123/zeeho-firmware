// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d4c2ee、FUN_ram_02d4bbf6，操作全局量 DAT_ram_02e7595c，返回处理结果。
// 名称：FUN_ram_02d16340
// 地址：0x2d16340
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d16340(void)

{
  int unaff_gp;

  FUN_ram_02e6869e(&DAT_ram_02e7595c);
  FUN_ram_02d4c2ee();
  FUN_ram_02d4bbf6(0xd0c280,0,unaff_gp + -0x1ac80);
  return 0;
}
