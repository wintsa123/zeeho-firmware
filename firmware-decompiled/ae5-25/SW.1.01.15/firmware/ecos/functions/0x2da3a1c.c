// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x18ba0、0x18cd8、0x18d0c。
// 名称：FUN_ram_02da3a1c
// 地址：0x2da3a1c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da3a1c(void)

{
  int iVar1;
  int *piVar2;
  int unaff_gp;

  iVar1 = 0;
  piVar2 = (int *)(unaff_gp + 0x18ba0);
  do {
    if (*piVar2 != 0) {
      *piVar2 = 0;
      piVar2[4] = 0;
      *(undefined4 *)(unaff_gp + 0x18cd8 + iVar1 * 4) = 0;
      *(undefined4 *)(unaff_gp + 0x18d0c + iVar1 * 4) = 0;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 6;
  } while (iVar1 != 0xd);
  return 1;
}
