// 功能：更新组播源过滤项的标记状态：遍历源链表，按当前接口索引与源计数设置每个源的标记字节。
// 名称：sf_markstate
// 地址：0xc06b0dbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sf_markstate(int param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;

  piVar3 = *(int **)(param_1 + 0x18);
  iVar4 = *(int *)(param_1 + 0x28);
  iVar1 = iVar4;
  if (piVar3 != (int *)0x0) {
    while( true ) {
      if (iVar1 == 0) {
        *(bool *)((int)piVar3 + 0x1d) = piVar3[6] != 0;
        piVar3 = (int *)*piVar3;
      }
      else {
        bVar2 = false;
        if (iVar4 == piVar3[5]) {
          bVar2 = piVar3[6] == 0;
        }
        *(bool *)((int)piVar3 + 0x1d) = bVar2;
        piVar3 = (int *)*piVar3;
      }
      if (piVar3 == (int *)0x0) break;
      iVar1 = *(int *)(param_1 + 0x28);
    }
  }
  return;
}
