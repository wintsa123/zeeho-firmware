// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a0cc，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d19f6a
// 地址：0x2d19f6a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d19f6a(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;

  for (iVar2 = 0; *(int *)(unaff_gp + -0x210c4 + iVar2 * 0x14) != 0; iVar2 = iVar2 + 1) {
  }
  *(int *)(unaff_gp + -0x1ac48) = iVar2;
  uVar1 = FUN_ram_02e6a0cc(iVar2 << 2);
  *(undefined4 *)(unaff_gp + -0x1ac4c) = uVar1;
  return 0;
}
