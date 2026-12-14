// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0xf40。
// 名称：FUN_ram_02e3fbf6
// 地址：0x2e3fbf6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3fbf6(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;

  iVar4 = *(int *)(unaff_gp + 0xf40);
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 2;
    iVar1 = iVar3 * 2;
    iVar5 = iVar3 + 0x14;
    iVar3 = iVar3 + 1;
    *(uint *)(iVar4 + iVar5 * 4) =
         (uint)CONCAT11(*(undefined1 *)(param_1 + iVar1),*(undefined1 *)(param_1 + iVar2 + 1));
  } while (iVar3 != 9);
  return;
}
