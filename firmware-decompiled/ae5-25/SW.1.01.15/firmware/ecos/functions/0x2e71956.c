// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x70ec。
// 名称：FUN_ram_02e71956
// 地址：0x2e71956
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e71956(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = 0;
  do {
    *(undefined4 *)(unaff_gp + 0x70ec + iVar1 * 4) = 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x12);
  return;
}
