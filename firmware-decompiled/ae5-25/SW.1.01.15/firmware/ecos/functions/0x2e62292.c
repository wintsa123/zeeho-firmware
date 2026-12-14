// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e620d2、FUN_ram_02e6869e、FUN_ram_02e62114、FUN_ram_02d1aff2，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e62292
// 地址：0x2e62292
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e62292(void)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x2d5c) = 10;
  FUN_ram_02e620d2();
  FUN_ram_02e6869e(unaff_gp + -0x25e98,5000);
  do {
    FUN_ram_02e62114();
    FUN_ram_02d1aff2(5000);
  } while( true );
}
