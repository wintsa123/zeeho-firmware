// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e61ece，包含循环遍历。
// 名称：FUN_ram_02e61fec
// 地址：0x2e61fec
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e61fec(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = 0;
  do {
    FUN_ram_02e6869e(unaff_gp + -0x25ffc,iVar1,unaff_gp + iVar1 * 0x12 + -0x1eb3a);
    FUN_ram_02e61ece(iVar1);
    iVar1 = iVar1 + 1;
    FUN_ram_02e6869e(unaff_gp + -0x25fc0);
  } while (iVar1 != 0x27);
  return;
}
