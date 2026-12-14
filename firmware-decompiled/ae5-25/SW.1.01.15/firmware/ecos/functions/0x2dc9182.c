// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e393e4，读写参数对象字段。
// 名称：FUN_ram_02dc9182
// 地址：0x2dc9182
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc9182(int param_1)

{
  int unaff_gp;

  FUN_ram_02e393e4(*(undefined4 *)(unaff_gp + -0xab4),param_1 == 0);
  *(int *)(unaff_gp + -0xa64) = param_1;
  return;
}
