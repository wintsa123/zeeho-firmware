// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1e1b4、0x8420、0x8430。
// 名称：FUN_ram_02d8ad8c
// 地址：0x2d8ad8c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8ad8c(int param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 **)(unaff_gp + -0x1e1b4) = (undefined4 *)(unaff_gp + 0x8420);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x24);
  *(code **)(unaff_gp + 0x8430) = FUN_ram_02d8a2e6;
  *(undefined4 *)(unaff_gp + 0x8420) = 0;
  *(undefined4 *)(unaff_gp + 0x8424) = 0;
  *(undefined4 *)(unaff_gp + 0x8428) = 0;
  *(undefined4 *)(unaff_gp + 0x842c) = 0;
  return;
}
