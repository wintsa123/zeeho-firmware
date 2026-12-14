// 功能：/proc/net/fib_trie遍历推进：根据当前节点找下一个trie节点，失败则结束并置位置。
// 名称：fib_trie_seq_next
// 地址：0xc067f398
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067f406) */

void fib_trie_seq_next(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;

  piVar7 = *(int **)(param_1 + 0x48);
  uVar4 = *param_3;
  piVar6 = (int *)*piVar7;
  *param_3 = uVar4 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar4);
  iVar1 = fib_trie_get_next(piVar7);
  if (iVar1 == 0) {
    for (piVar5 = (int *)*piVar6; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      iVar1 = piVar5[6];
      if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 8), iVar2 != 0)) {
        if (*(char *)(iVar2 + 5) == '\0') {
          piVar7[1] = iVar1;
          piVar7[2] = 0;
          piVar7[3] = 0;
        }
        else {
LAB_c067f3d4:
          piVar7[1] = iVar2;
          piVar7[2] = 0;
          piVar7[3] = 1;
        }
LAB_c067f3d0:
        *piVar7 = (int)piVar5;
        return;
      }
    }
    uVar4 = piVar6[2] & 0xff;
    iVar1 = uVar4 + 1;
    if (uVar4 != 0xff) {
      piVar6 = (int *)(iVar1 * 4);
      do {
        for (piVar5 = (int *)*piVar6; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          iVar3 = piVar5[6];
          if ((iVar3 != 0) && (iVar2 = *(int *)(iVar3 + 8), iVar2 != 0)) {
            if (*(char *)(iVar2 + 5) != '\0') goto LAB_c067f3d4;
            piVar7[1] = iVar3;
            piVar7[2] = 0;
            piVar7[3] = 0;
            goto LAB_c067f3d0;
          }
        }
        iVar1 = iVar1 + 1;
        piVar6 = piVar6 + 1;
        if (iVar1 == 0x100) {
          return;
        }
      } while( true );
    }
  }
  return;
}
