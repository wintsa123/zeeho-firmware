// 功能：swapoff 时处理一个 mm：遍历其所有 VMA，跳过 VM_LOCKED，对每个 VMA 调用 unuse_vma 将仍指向该 swap entry 的 PTE 换入，推进到下一 VMA。
// 名称：unuse_mm
// 地址：0xc0487ac8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 unuse_mm(int *param_1,uint param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  char cVar14;
  byte in_Q;

  iVar2 = down_read_trylock();
  cVar14 = '\0';
  if (iVar2 == 0) {
    activate_page(param_3);
    unlock_page(param_3);
    down_read(param_1 + 0xe);
    uVar3 = param_3[5];
    iVar2 = uVar3 << 0x1f;
    if (iVar2 < 0) {
      puVar10 = (uint *)(uVar3 - 1);
    }
    else {
      puVar10 = param_3;
    }
    disableIRQinterrupts();
    uVar8 = *puVar10;
    *puVar10 = uVar8 | 1;
    if ((int)(uVar8 << 0x1f) < 0) {
      __lock_page(param_3,(uint)(byte)((iVar2 < 0) << 4 | (iVar2 == 0) << 3 |
                                       ((uVar3 & 2) != 0) << 2 | cVar14 << 1 | in_Q) << 0x1b);
    }
  }
  puVar10 = (uint *)*param_1;
  do {
    if (puVar10 == (uint *)0x0) {
LAB_c0487c6c:
      uVar9 = 0;
LAB_c0487c6e:
      up_read(param_1 + 0xe);
      return uVar9;
    }
    if (puVar10[0x11] != 0) {
      iVar2 = page_anon_vma(param_3);
      if (iVar2 == 0) {
        uVar3 = *puVar10;
        uVar8 = puVar10[1];
LAB_c0487b1e:
        uVar12 = param_2 << 7 | (param_2 >> 0x19) << 2;
        iVar2 = *(int *)(puVar10[8] + 0x24) + ((uVar3 >> 0x15) + 1) * 8;
        do {
          uVar11 = uVar3 + 0x200000 & 0xffe00000;
          uVar6 = *(uint *)(iVar2 + -8);
          if (uVar11 - 1 < uVar8 - 1) {
            if (uVar6 != 0) goto LAB_c0487b70;
          }
          else {
            if (uVar6 == 0) goto LAB_c0487c8c;
            uVar11 = uVar8;
LAB_c0487b70:
            if (-1 < (int)(uVar6 << 0x1e)) {
              puVar7 = (uint *)((uVar6 & 0xfffff000) + 0x7f000000 + ((uVar3 & 0x1fffff) >> 0xc) * 4)
              ;
LAB_c0487b92:
              if (uVar12 != *puVar7) goto LAB_c0487b88;
              uVar6 = (uVar3 & 0x1fffff) >> 0xc;
              if (param_3 != (uint *)0x0) {
                iVar13 = uVar6 * 4;
                iVar4 = (*(uint *)(iVar2 + -8) & 0xfffff000) + 0x7f000000;
                if (uVar12 != *(uint *)(iVar4 + uVar6 * 4)) {
                  puVar7 = (uint *)((*(uint *)(iVar2 + -8) & 0xfffff000) + 0x7f000000 + iVar13);
                  goto LAB_c0487b88;
                }
                piVar5 = (int *)(puVar10[8] + 0x14c);
                HintPreloadData(piVar5);
                do {
                  ExclusiveAccess(piVar5);
                  bVar1 = (bool)hasExclusiveAccess(piVar5);
                } while (!bVar1);
                *piVar5 = *piVar5 + -1;
                piVar5 = (int *)(puVar10[8] + 0x148);
                HintPreloadData(piVar5);
                do {
                  ExclusiveAccess(piVar5);
                  bVar1 = (bool)hasExclusiveAccess(piVar5);
                } while (!bVar1);
                *piVar5 = *piVar5 + 1;
                if ((int)(param_3[5] << 0x1f) < 0) {
                  puVar7 = (uint *)(param_3[5] - 1);
                }
                else {
                  puVar7 = param_3;
                }
                puVar7 = puVar7 + 4;
                HintPreloadData(puVar7);
                do {
                  ExclusiveAccess(puVar7);
                  bVar1 = (bool)hasExclusiveAccess(puVar7);
                } while (!bVar1);
                *puVar7 = *puVar7 + 1;
                (*DAT_c078d024)(iVar4 + iVar13,
                                puVar10[9] & 0xfffffffd |
                                ((int)param_3 - _DAT_c08424f8 >> 5) * 0x1000,0);
                page_add_anon_rmap(param_3,puVar10,uVar3,0);
                swap_free(param_2);
                activate_page(param_3);
                goto LAB_c0487c6c;
              }
              uVar9 = 0xfffffff4;
              goto LAB_c0487c6e;
            }
            pmd_clear_bad(iVar2 + -8);
          }
LAB_c0487b5a:
          iVar2 = iVar2 + 8;
          if (uVar11 == uVar8) goto LAB_c0487c8c;
          uVar3 = uVar11;
        } while( true );
      }
      uVar3 = page_address_in_vma(param_3,puVar10);
      if (uVar3 != 0xfffffff2) {
        uVar8 = uVar3 + 0x1000;
        goto LAB_c0487b1e;
      }
    }
LAB_c0487c8c:
    puVar10 = (uint *)puVar10[2];
  } while( true );
LAB_c0487b88:
  uVar3 = uVar3 + 0x1000;
  puVar7 = puVar7 + 1;
  if (uVar3 == uVar11) goto LAB_c0487b5a;
  goto LAB_c0487b92;
}
