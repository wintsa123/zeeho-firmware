// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2c4f4，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d2c552
// 地址：0x2d2c552
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d2c552(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_gp;

  FUN_ram_02d2c4f4();
  iVar3 = *(int *)(unaff_gp + -0x1e238);
  iVar1 = *(int *)(unaff_gp + -0x1e264);
  *(undefined4 *)(unaff_gp + -0x297c + iVar3 * 4) = param_1;
  *(int *)(unaff_gp + -0x1e264) = iVar1 + 1;
  uVar2 = iVar3 + 1;
  *(uint *)(unaff_gp + -0x1e238) = uVar2 % 6;
  return uVar2 / 6;
}
