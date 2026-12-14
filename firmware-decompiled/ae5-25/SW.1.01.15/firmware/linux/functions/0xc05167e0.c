// 功能：释放请求固定的用户页：遍历页数组，处理页引用与标记、按需刷新 dcache，递减页计数并在归零时 put_page，最后把已锁页计数清零。
// 名称：release_user_pages
// 地址：0xc05167e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void release_user_pages(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  byte in_Q;
  uint in_cpsr;

  uVar7 = 0;
  if (*(int *)(param_1 + 0x8c) != 0) {
    do {
      while( true ) {
        iVar4 = *(int *)(param_1 + 0x94);
        iVar8 = uVar7 * 4;
        puVar5 = *(uint **)(iVar4 + uVar7 * 4);
        uVar2 = *puVar5;
        if (-1 < (int)(uVar2 << 0x15)) {
          uVar2 = puVar5[5];
          iVar3 = uVar2 << 0x1f;
          if (iVar3 < 0) {
            puVar5 = (uint *)(uVar2 - 1);
          }
          uVar2 = (uint)(byte)((iVar3 < 0) << 4 | (iVar3 == 0) << 3 | ((uVar2 & 2) != 0) << 2 |
                               SCARRY4(iVar4,iVar8) << 1 | in_Q) << 0x1b;
          disableIRQinterrupts();
          *puVar5 = *puVar5 | 0x10;
          in_Q = (in_cpsr >> 0x1b & 1) != 0;
          iVar4 = *(int *)(param_1 + 0x94);
          in_cpsr = in_cpsr & 0xffffff00;
        }
        piVar6 = (int *)(iVar4 + iVar8);
        if (*(int *)(param_1 + 0x90) == 0) {
          flush_dcache_page(*piVar6,uVar2);
          piVar6 = (int *)(*(int *)(param_1 + 0x94) + iVar8);
        }
        else {
          *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + -1;
        }
        iVar4 = *piVar6;
        if (*(int *)(iVar4 + 0x14) << 0x1f < 0) {
          iVar4 = *(int *)(iVar4 + 0x14) + -1;
        }
        piVar6 = (int *)(iVar4 + 0x10);
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          iVar4 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar4 + -1;
        if (iVar4 + -1 == 0) break;
        uVar7 = uVar7 + 1;
        if (*(uint *)(param_1 + 0x8c) <= uVar7) goto LAB_c051687e;
      }
      __put_page();
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x8c));
  }
LAB_c051687e:
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return;
}
