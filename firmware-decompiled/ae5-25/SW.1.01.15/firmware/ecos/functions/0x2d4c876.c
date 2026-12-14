// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d10b6c，使用字符串 "Clear PGC Context! "。
// 名称：FUN_ram_02d4c876
// 地址：0x2d4c876
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4c876(void)

{
  int unaff_gp;

  FUN_ram_02e6869e("Clear PGC Context!\n");
  FUN_ram_02d10b6c(*(undefined4 *)(unaff_gp + -0x25c8),0,0x2c);
  return;
}
