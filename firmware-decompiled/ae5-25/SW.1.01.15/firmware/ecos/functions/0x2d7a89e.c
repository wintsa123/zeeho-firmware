// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d76c2c，读写参数对象字段。
// 名称：FUN_ram_02d7a89e
// 地址：0x2d7a89e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7a89e(void)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1cd0) = 0;
  FUN_ram_02d76c2c();
  return;
}
