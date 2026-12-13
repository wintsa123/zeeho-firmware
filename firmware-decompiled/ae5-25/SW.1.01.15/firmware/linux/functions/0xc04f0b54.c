// 功能：功能未能确认；可见循环处理逻辑。
// 名称：yaffs_find_chunk_cache
// 地址：0xc04f0b54
// 组件：Linux
// 反编译器：Ghidra 12.2

int * yaffs_find_chunk_cache(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 8);
  if (*(int *)(iVar3 + 0x20) == 0) {
    return (int *)0x0;
  }
  piVar2 = *(int **)(iVar3 + 0xdb4);
  iVar1 = 0;
  while ((iVar1 = iVar1 + 1, *piVar2 != param_1 || (piVar2[1] != param_2))) {
    piVar2 = piVar2 + 7;
    if (*(int *)(iVar3 + 0x20) == iVar1) {
      return (int *)0x0;
    }
  }
  *(int *)(iVar3 + 0xe88) = *(int *)(iVar3 + 0xe88) + 1;
  return piVar2;
}
