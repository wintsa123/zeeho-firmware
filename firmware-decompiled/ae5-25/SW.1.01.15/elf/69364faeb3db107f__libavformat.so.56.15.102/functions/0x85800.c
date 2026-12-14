// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_000c61c8、DAT_000c61cc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00085800
// 地址：0x85800
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined * FUN_00085800(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  iVar3 = 0;
  piVar1 = (int *)&UNK_000c61c8;
  do {
    if (param_1 == iVar3) {
      return &DAT_000c61cc + iVar2 * 0x1c;
    }
    piVar1 = piVar1 + 7;
    iVar3 = *piVar1;
    iVar2 = iVar2 + 1;
  } while (-1 < iVar3);
  return &DAT_000b1968;
}
