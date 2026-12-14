// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x18ba0、0x18cd8。
// 名称：FUN_ram_02da3536
// 地址：0x2da3536
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da3536(void)

{
  int iVar1;
  int *piVar2;
  int unaff_gp;

  piVar2 = (int *)(unaff_gp + 0x18ba0);
  iVar1 = 0;
  while ((*piVar2 == 0 || (((uint)piVar2[1] >> 6 & 1) == 0))) {
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 6;
    if (iVar1 == 0xd) {
      return;
    }
  }
  *(uint *)(unaff_gp + 0x18cd8 + iVar1 * 4) = *(uint *)(unaff_gp + 0x18cd8 + iVar1 * 4) | 0x40;
  return;
}
