// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7c0a0、FUN_ram_02e472a8、FUN_ram_02e485b8、FUN_ram_02d7bd24、FUN_ram_02d7b67c，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d7c332
// 地址：0x2d7c332
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7c332(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = FUN_ram_02d7c0a0();
  if (iVar1 != 0) {
    FUN_ram_02e472a8(0xc,4,0);
    FUN_ram_02e485b8(4);
    if (0 < *(int *)(*(int *)(unaff_gp + -0x1e1f4) + 0x44)) {
      FUN_ram_02d7bd24(*(int *)(unaff_gp + -0x1e1f4) + 0x44);
    }
    FUN_ram_02d7b67c(8);
  }
  return 0;
}
