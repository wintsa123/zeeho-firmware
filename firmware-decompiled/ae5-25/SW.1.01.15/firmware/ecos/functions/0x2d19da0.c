// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1c71e、FUN_ram_02d19d7a，读写参数对象字段。
// 名称：FUN_ram_02d19da0
// 地址：0x2d19da0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d19da0(void)

{
  int unaff_gp;

  *(undefined1 *)(unaff_gp + -0x1ac50) = 1;
  FUN_ram_02d1c71e();
  FUN_ram_02d19d7a();
  return;
}
