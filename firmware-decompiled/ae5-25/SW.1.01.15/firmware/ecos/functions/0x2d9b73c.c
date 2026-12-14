// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x18a3c。
// 名称：FUN_ram_02d9b73c
// 地址：0x2d9b73c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9b73c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int unaff_gp;

  puVar1 = (undefined4 *)(unaff_gp + 0x18a3c + param_1 * 0x50);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = param_4;
  return;
}
