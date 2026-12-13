// 功能：读取 cache_pages。
// 名称：read_cache_pages
// 地址：0xc046aba0
// 组件：Linux
// 反编译器：Ghidra 12.2

int read_cache_pages(int param_1,int *param_2,code *param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined1 auStack_a0 [128];

  if (param_2 != (int *)*param_2) {
    do {
      while( true ) {
        piVar5 = (int *)param_2[1];
        piVar7 = piVar5 + -5;
        iVar3 = *piVar5;
        piVar4 = (int *)piVar5[1];
        *(int **)(iVar3 + 4) = piVar4;
        *piVar4 = iVar3;
        *piVar5 = 0x100;
        piVar5[1] = 0x200;
        iVar3 = add_to_page_cache_lru(piVar7,param_1,piVar5[-3],*(uint *)(param_1 + 0x34) | 0x1300);
        if (iVar3 != 0) break;
        piVar4 = piVar7;
        if (*piVar5 << 0x1f < 0) {
          piVar4 = (int *)(*piVar5 + -1);
        }
        piVar5 = piVar4 + 4;
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          __put_page(piVar4);
          iVar3 = (*param_3)(param_4,piVar7);
        }
        else {
          iVar3 = (*param_3)(param_4,piVar7);
        }
        if (iVar3 != 0) {
          piVar4 = (int *)*param_2;
          while (param_2 != piVar4) {
            piVar5 = (int *)param_2[1];
            iVar6 = *piVar5;
            piVar4 = (int *)piVar5[1];
            *(int **)(iVar6 + 4) = piVar4;
            *piVar4 = iVar6;
            *piVar5 = 0x100;
            piVar5[1] = 0x200;
            read_cache_pages_invalidate_page(param_1,piVar5 + -5);
            piVar4 = (int *)*param_2;
          }
          return iVar3;
        }
        iVar3 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
        uVar2 = *(uint *)(iVar3 + 0x3d8);
        *(uint *)(iVar3 + 0x3d8) = uVar2 + 0x1000;
        *(uint *)(iVar3 + 0x3dc) = *(int *)(iVar3 + 0x3dc) + (uint)(0xffffefff < uVar2);
        if (param_2 == (int *)*param_2) {
          return 0;
        }
      }
      read_cache_pages_invalidate_page(param_1);
    } while (param_2 != (int *)*param_2);
  }
  return 0;
}
