// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68f7e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e66e2a
// 地址：0x2e66e2a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e66e2a(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + 0x2dc0);
  *(int *)(unaff_gp + 0x2dc0) = iVar1 + 1;
  if (iVar1 == 0) {
    FUN_ram_02e68f7e(unaff_gp + 0x3c98);
    return;
  }
  return;
}
