// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e6d09e、FUN_ram_02e687c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e691cc
// 地址：0x2e691cc
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e691cc(void)

{
  uint uVar1;
  int unaff_gp;

  FUN_ram_02e687b2();
  if (*(int *)(unaff_gp + -0x1e680) == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_ram_02e6d09e();
  *(uint *)(unaff_gp + -0x1e680) = *(uint *)(unaff_gp + -0x1e680) & ~(1 << (uVar1 & 0x1f));
  FUN_ram_02e687c4();
  return uVar1;
}
