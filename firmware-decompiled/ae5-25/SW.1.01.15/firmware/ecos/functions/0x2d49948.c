// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02d10b6c、FUN_ram_02d1a55c，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d49948
// 地址：0x2d49948
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d49948(void)

{
  int unaff_gp;
  undefined1 auStack_1c [12];

  *(undefined4 *)(unaff_gp + -0x2920) = 1;
  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1e228));
  FUN_ram_02d10b6c(auStack_1c,0,0xc);
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228));
  return 0;
}
