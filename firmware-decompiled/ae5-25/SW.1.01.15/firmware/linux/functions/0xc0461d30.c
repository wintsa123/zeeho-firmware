// 功能：批量把页缓存页映射进 VMA：用 radix_tree_next_chunk 遍历区间，校验页锁/uptodate，对符合者调用 alloc_set_pte 建立映射，并释放页锁与引用。
// 名称：filemap_map_pages
// 地址：0xc0461d30
// 组件：Linux
// 反编译器：Ghidra 12.2

void filemap_map_pages(int *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  int iVar12;
  bool bVar13;
  byte in_Q;
  uint in_cpsr;
  undefined8 uVar14;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;

  iVar6 = *(int *)(*param_1 + 0x50);
  piVar11 = *(int **)(iVar6 + 0x8c);
  uStack_34 = 0;
  uStack_30 = param_2;
LAB_c0461df2:
  do {
    piVar2 = (int *)radix_tree_next_chunk(piVar11 + 1,&uStack_34,0);
    if (piVar2 == (int *)0x0) {
      return;
    }
    do {
      if (param_3 < uStack_34) {
        return;
      }
      puVar10 = (uint *)*piVar2;
      if (puVar10 != (uint *)0x0) {
LAB_c0461d64:
        uVar8 = uStack_34;
        if (((uint)puVar10 & 3) != 0) {
          if (((uint)puVar10 & 3) == 1) {
            uStack_30 = uStack_34;
            uStack_2c = 0;
            break;
          }
          goto LAB_c0461dd4;
        }
        if ((int)(puVar10[5] << 0x1f) < 0) {
          puVar1 = (uint *)(puVar10[5] - 1);
        }
        else {
          puVar1 = puVar10;
        }
        puVar3 = puVar1 + 4;
        HintPreloadData(puVar3);
        do {
          ExclusiveAccess(puVar3);
          bVar13 = (bool)hasExclusiveAccess(puVar3);
        } while (!bVar13);
        *puVar3 = *puVar3 + 1;
        if ((int)(puVar10[5] << 0x1f) < 0) {
          puVar7 = (uint *)(puVar10[5] - 1);
        }
        else {
          puVar7 = puVar10;
        }
        if ((puVar1 != puVar7) || ((uint *)*piVar2 != puVar10)) goto LAB_c0461da2;
        if ((int)(puVar10[5] << 0x1f) < 0) {
          puVar1 = (uint *)(puVar10[5] - 1);
        }
        else {
          puVar1 = puVar10;
        }
        if (((int)(*puVar1 << 0x1c) < 0) && (-1 < (int)(*puVar10 << 0xe))) {
          uVar9 = puVar10[5];
          iVar4 = uVar9 << 0x1f;
          if (iVar4 < 0) {
            puVar1 = (uint *)(uVar9 - 1);
          }
          else {
            puVar1 = puVar10;
          }
          iVar4 = (uint)(byte)((iVar4 < 0) << 4 | (iVar4 == 0) << 3 | ((uVar9 & 2) != 0) << 2 |
                               SBORROW4(*piVar2,(int)puVar10) << 1 | in_Q) << 0x1b;
          disableIRQinterrupts();
          uVar5 = *puVar1;
          *puVar1 = uVar5 | 1;
          uVar9 = in_cpsr & 0xffffff00;
          in_Q = (in_cpsr >> 0x1b & 1) != 0;
          in_cpsr = uVar9;
          if (-1 < (int)(uVar5 << 0x1f)) {
            if ((int *)puVar10[1] == piVar11) {
              if ((int)(puVar10[5] << 0x1f) < 0) {
                puVar1 = (uint *)(puVar10[5] - 1);
              }
              else {
                puVar1 = puVar10;
              }
              iVar4 = *puVar1 << 0x1c;
              if ((iVar4 < 0) &&
                 (iVar4 = *(int *)(*piVar11 + 0x30), uVar5 = ~(~(iVar4 - 1U >> 0xc) << 0xc),
                 iVar12 = *(int *)(*piVar11 + 0x34) + -1 + (uint)(iVar4 != 0) +
                          (uint)(0xfffffffe < uVar5), iVar4 = iVar12 >> 0xc,
                 bVar13 = puVar10[2] < (uVar5 + 1 >> 0xc | iVar12 * 0x100000),
                 (int)(-(uint)bVar13 - iVar4) < 0 !=
                 (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)bVar13)))) {
                if (*(int *)(iVar6 + 0x60) != 0) {
                  *(int *)(iVar6 + 0x60) = *(int *)(iVar6 + 0x60) + -1;
                }
                param_1[1] = param_1[1] + (uStack_34 - param_2) * 0x1000;
                if (param_1[4] != 0) {
                  param_1[4] = param_1[4] + (uStack_34 - param_2) * 4;
                }
                uVar14 = alloc_set_pte(param_1,0,puVar10);
                iVar4 = (int)((ulonglong)uVar14 >> 0x20);
                param_2 = uVar8;
                if ((int)uVar14 == 0) {
                  unlock_page(puVar10);
                  in_cpsr = uVar9;
                  goto LAB_c0461dd4;
                }
              }
            }
            unlock_page(puVar10,iVar4);
            in_cpsr = uVar9;
          }
        }
        if ((int)(puVar10[5] << 0x1f) < 0) {
          puVar10 = (uint *)(puVar10[5] - 1);
        }
        puVar1 = puVar10 + 4;
        HintPreloadData(puVar1);
        do {
          ExclusiveAccess(puVar1);
          uVar8 = *puVar1;
          bVar13 = (bool)hasExclusiveAccess(puVar1);
        } while (!bVar13);
        *puVar1 = uVar8 - 1;
        if (uVar8 - 1 == 0) {
          __put_page(puVar10);
        }
      }
LAB_c0461dd4:
      if (param_3 == uStack_34) {
        return;
      }
      iVar4 = uStack_30 - uStack_34;
      do {
        iVar4 = iVar4 + -1;
        uVar8 = uStack_34 + 1;
        if (iVar4 < 1) goto LAB_c0461df2;
        piVar2 = piVar2 + 1;
        uStack_34 = uVar8;
      } while (*piVar2 == 0);
    } while (piVar2 != (int *)0x0);
  } while( true );
LAB_c0461da2:
  uVar8 = puVar1[5];
  if ((int)(uVar8 << 0x1f) < 0) {
    puVar1 = (uint *)(uVar8 - 1);
    puVar3 = (uint *)(uVar8 + 0xf);
  }
  HintPreloadData(puVar3);
  do {
    ExclusiveAccess(puVar3);
    uVar8 = *puVar3;
    bVar13 = (bool)hasExclusiveAccess(puVar3);
  } while (!bVar13);
  *puVar3 = uVar8 - 1;
  if (uVar8 - 1 == 0) {
    __put_page(puVar1);
  }
  puVar10 = (uint *)*piVar2;
  if (puVar10 == (uint *)0x0) goto LAB_c0461dd4;
  goto LAB_c0461d64;
}
