// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3813e、FUN_ram_02e38198，返回处理结果。
// 名称：FUN_ram_02e382da
// 地址：0x2e382da
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e382da(int param_1)

{
  uint uVar1;
  int unaff_gp;

  FUN_ram_02e3813e();
  uVar1 = *(uint *)(*(int *)(unaff_gp + 0x810) + param_1 * 0x80 + 0x30);
  FUN_ram_02e38198(param_1);
  return uVar1 & 0xfff;
}
