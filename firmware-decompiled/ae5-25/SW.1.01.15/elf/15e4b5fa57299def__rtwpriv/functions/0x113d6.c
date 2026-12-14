// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000113d6
// 地址：0x113d6
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_000113d6(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;

  iVar2 = *(int *)(param_2 + 0x10);
  iVar4 = *(int *)(param_1 + 0x10) - iVar2;
  if (iVar4 != 0) {
    return iVar4;
  }
  puVar3 = (uint *)(param_1 + 0x14U) + iVar2;
  puVar1 = (uint *)(param_2 + 0x14 + iVar2 * 4);
  while( true ) {
    puVar3 = puVar3 + -1;
    puVar1 = puVar1 + -1;
    if (*puVar3 != *puVar1) break;
    if (puVar3 <= (uint *)(param_1 + 0x14U)) {
      return 0;
    }
  }
  if (*puVar3 < *puVar1) {
    return -1;
  }
  return 1;
}
