// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e698c2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e687c4
// 地址：0x2e687c4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e687c4(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1e674) + -1;
  if (iVar1 == 0) {
    FUN_ram_02e698c2();
    return;
  }
  *(int *)(unaff_gp + -0x1e674) = iVar1;
  return;
}
