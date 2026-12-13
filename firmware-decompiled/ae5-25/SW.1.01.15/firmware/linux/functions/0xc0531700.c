// 功能：功能未能确认；可见对 radix_tree_next_chunk 的调用。
// 名称：radix_tree_gang_lookup_slot
// 地址：0xc0531700
// 组件：Linux
// 反编译器：Ghidra 12.2

int radix_tree_gang_lookup_slot(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iStack_24;
  int iStack_20;

  if (param_5 == 0) {
    return 0;
  }
  piVar5 = (int *)(param_2 + -4);
  iVar4 = 0;
  iStack_24 = 0;
  iStack_20 = param_4;
  do {
    piVar1 = (int *)radix_tree_next_chunk(param_1,&iStack_24);
    if (piVar1 == (int *)0x0) {
      return iVar4;
    }
LAB_c053171c:
    do {
      piVar5 = piVar5 + 1;
      *piVar5 = (int)piVar1;
      if (param_3 != 0) {
        *(int *)(param_3 + iVar4 * 4) = iStack_24;
      }
      iVar4 = iVar4 + 1;
      if (param_5 == iVar4) {
        return iVar4;
      }
      iVar3 = iStack_20 - iStack_24;
      do {
        iVar3 = iVar3 + -1;
        iVar2 = iStack_24 + 1;
        if (iVar3 < 1) {
          piVar1 = (int *)radix_tree_next_chunk(param_1,&iStack_24,0);
          if (piVar1 == (int *)0x0) {
            return iVar4;
          }
          goto LAB_c053171c;
        }
        piVar1 = piVar1 + 1;
        iStack_24 = iVar2;
      } while (*piVar1 == 0);
    } while (piVar1 != (int *)0x0);
  } while( true );
}
