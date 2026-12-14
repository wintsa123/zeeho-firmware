// 功能：/proc/net/fib_trie序列遍历起点：按seq位置定位trie节点，必要时调用fib_trie_get_next找首个节点。
// 名称：fib_trie_seq_start
// 地址：0xc067f2d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067f300) */
/* WARNING: Removing unreachable block (ram,0xc067f36e) */

int fib_trie_seq_start(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  bool bVar10;

  uVar3 = *param_2;
  uVar5 = param_2[1];
  puVar7 = *(undefined4 **)(param_1 + 0x48);
  uVar2 = 0;
  puVar8 = (undefined4 *)0x0;
  uVar4 = 0;
  do {
    piVar6 = (int *)*puVar8;
    if (piVar6 != (int *)0x0) {
      do {
        iVar9 = piVar6[6];
        if ((iVar9 != 0) && (iVar1 = *(int *)(iVar9 + 8), iVar1 != 0)) {
          if (*(char *)(iVar1 + 5) == '\0') {
            puVar7[1] = iVar9;
            puVar7[2] = 0;
            puVar7[3] = 0;
          }
          else {
            puVar7[1] = iVar1;
            puVar7[2] = 0;
            puVar7[3] = 1;
          }
          bVar10 = uVar5 == uVar4;
          uVar4 = uVar4 + (0xfffffffe < uVar2);
          if (bVar10 && uVar3 == uVar2) {
LAB_c067f35a:
            *puVar7 = piVar6;
            return iVar1;
          }
          while( true ) {
            uVar2 = uVar2 + 1;
            iVar1 = fib_trie_get_next(puVar7);
            if (iVar1 == 0) break;
            bVar10 = uVar5 == uVar4;
            uVar4 = uVar4 + (0xfffffffe < uVar2);
            if (bVar10 && uVar3 == uVar2) goto LAB_c067f35a;
          }
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
    puVar8 = puVar8 + 1;
    if (puVar8 == (undefined4 *)0x400) {
      return 0;
    }
  } while( true );
}
