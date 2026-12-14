// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da39b6、FUN_ram_02dc7bd0、FUN_ram_02e393e4、FUN_ram_02dc6f94、FUN_ram_02dc91e6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc6fca
// 地址：0x2dc6fca
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc6fca(void)

{
  int iVar1;
  int unaff_gp;

  *(undefined1 *)(unaff_gp + -0xaa7) = 0;
  FUN_ram_02da39b6(FUN_ram_02dc6fca);
  iVar1 = FUN_ram_02dc7bd0();
  if (iVar1 != 2) {
    if ((*(int *)(unaff_gp + -0x1e1a8) == 0) ||
       (*(char *)(*(int *)(unaff_gp + -0x1e1a8) + 0x7e) != '\0')) {
      FUN_ram_02e393e4(*(undefined4 *)(unaff_gp + -0xab4),1);
    }
    FUN_ram_02dc6f94();
    FUN_ram_02dc91e6();
  }
  return;
}
