// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e38674，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3756a
// 地址：0x2e3756a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3756a(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1deac) == 1) {
    FUN_ram_02e38674(0,*(undefined4 *)(unaff_gp + 0x20558));
    FUN_ram_02e38674(1,*(undefined4 *)(unaff_gp + 0x2055c));
    *(undefined4 *)(unaff_gp + -0x1deac) = 0;
  }
  return;
}
