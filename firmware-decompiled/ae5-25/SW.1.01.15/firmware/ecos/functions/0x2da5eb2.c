// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1e198、0x1e04c、0x2d2cf。
// 名称：FUN_ram_02da5eb2
// 地址：0x2da5eb2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da5eb2(int param_1)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1e198) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(unaff_gp + -0x1e04c + (uint)*(byte *)(param_1 + 0x2d2cf)) = 6;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}
