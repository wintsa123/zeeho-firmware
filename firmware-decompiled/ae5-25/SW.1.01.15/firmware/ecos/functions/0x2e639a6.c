// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adb8，读写参数对象字段。
// 名称：FUN_ram_02e639a6
// 地址：0x2e639a6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e639a6(int param_1)

{
  int unaff_gp;

  *(undefined1 *)(unaff_gp + 0x2d70 + param_1) = 0;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x1de7c));
  return;
}
