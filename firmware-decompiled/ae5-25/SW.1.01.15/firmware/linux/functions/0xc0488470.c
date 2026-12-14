// 功能：swapoff 核心：遍历所有 mm 调用 unuse_mm 换入仍有指向该 swap 的页，处理残留 swap cache 页与写入进行中情况，回收 cluster，直到 si->inuse_pages 清空；返回错误码。
// 名称：try_to_unuse
// 地址：0xc0488470
// 组件：Linux
// 反编译器：Ghidra 12.2

uint try_to_unuse(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  byte *pbVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  char cVar18;
  bool bVar19;
  byte bVar20;
  uint in_cpsr;
  uint uVar21;
  undefined1 auStack_80 [4];
  undefined4 *puStack_7c;
  uint uStack_78;
  undefined4 *puStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  uint uStack_5c;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined1 auStack_48 [36];

  iVar15 = *(int *)(&DAT_c084318c + param_1 * 4);
  HintPreloadData(0xc0818cd8);
  do {
    ExclusiveAccess(0xc0818cd8);
    bVar19 = (bool)hasExclusiveAccess(0xc0818cd8);
  } while (!bVar19);
  uVar8 = 0;
  uStack_70 = (uint)auStack_80 & 0xffffe000;
  uStack_6c = param_1 << 0x19;
  puStack_74 = (undefined4 *)&DAT_c0818cb0;
  puStack_7c = (undefined4 *)&DAT_c0818cb0;
  uStack_68 = 0x24200ca;
  uVar9 = 0;
  DAT_c0818cd8 = DAT_c0818cd8 + 1;
  uStack_78 = param_2;
  iStack_64 = param_3;
LAB_c04884d8:
  do {
    uVar12 = *(uint *)(iVar15 + 0x34);
    uVar17 = uVar9;
    do {
      while( true ) {
        uVar17 = uVar17 + 1;
        if (uVar12 <= uVar17) {
          uVar17 = 1;
          uVar12 = uVar9 + 1;
          if (uVar9 == 0) goto LAB_c0488834;
          uVar9 = 0;
        }
        if (uStack_78 == 0) break;
        iVar10 = __frontswap_test(iVar15,uVar17);
        if (iVar10 != 0) goto LAB_c0488516;
      }
      bVar20 = *(byte *)(*(int *)(iVar15 + 0x38) + uVar17);
    } while ((bVar20 == 0) || ((bVar20 & 0xbf) == 0x3f));
LAB_c0488516:
    if (uVar17 == 0) goto LAB_c0488834;
    if ((**(uint **)(*(int *)(uStack_70 + 0xc) + 4) & 1) != 0) {
      uVar8 = 0xfffffffc;
      goto LAB_c0488834;
    }
    iVar10 = *(int *)(iVar15 + 0x38);
    uVar12 = uVar17 & 0x1ffffff | uStack_6c;
    pbVar14 = (byte *)(iVar10 + uVar17);
    puVar3 = (uint *)read_swap_cache_async(uVar12,uStack_68,0);
    uVar9 = uVar17;
    if (puVar3 != (uint *)0x0) {
      if (puStack_7c[10] == 1) {
        HintPreloadData(0xc0818cd8);
        mmput(puStack_7c);
        do {
          ExclusiveAccess(0xc0818cd8);
          bVar19 = (bool)hasExclusiveAccess(0xc0818cd8);
        } while (!bVar19);
        puStack_74 = (undefined4 *)&DAT_c0818cb0;
        puStack_7c = (undefined4 *)&DAT_c0818cb0;
        DAT_c0818cd8 = DAT_c0818cd8 + 1;
      }
      if ((int)(puVar3[5] << 0x1f) < 0) {
        puVar4 = (uint *)(puVar3[5] - 1);
      }
      else {
        puVar4 = puVar3;
      }
      if ((int)(*puVar4 << 0x1f) < 0) {
        if ((int)(puVar3[5] << 0x1f) < 0) {
          puVar4 = (uint *)(puVar3[5] - 1);
        }
        else {
          puVar4 = puVar3;
        }
        wait_on_page_bit(puVar4,0);
      }
      if ((int)(*puVar3 << 0x12) < 0) {
        wait_on_page_bit(puVar3,0xd);
      }
      if ((int)(puVar3[5] << 0x1f) < 0) {
        puVar4 = (uint *)(puVar3[5] - 1);
      }
      else {
        puVar4 = puVar3;
      }
      disableIRQinterrupts();
      uVar7 = *puVar4;
      *puVar4 = uVar7 | 1;
      uVar21 = in_cpsr & 0xffffff00;
      bVar20 = (in_cpsr >> 0x1b & 1) != 0;
      if ((int)(uVar7 << 0x1f) < 0) {
        __lock_page(puVar3);
      }
      if ((int)(*puVar3 << 0x12) < 0) {
        wait_on_page_bit(puVar3,0xd);
        bVar1 = *pbVar14;
        in_cpsr = uVar21;
      }
      else {
        bVar1 = *pbVar14;
        in_cpsr = uVar21;
      }
      if ((bVar1 & 0xbf) == 0xbf) {
        uVar8 = shmem_unuse(uVar12,puVar3);
        if ((int)uVar8 < 0) goto LAB_c0488834;
      }
      else {
        if (puStack_7c != puStack_74 && (bVar1 & 0xbf) != 0) {
          uVar8 = unuse_mm(puStack_7c,uVar12,puVar3);
        }
        if ((*pbVar14 & 0xbf) != 0) {
          bVar19 = bVar1 <= *pbVar14;
          piVar13 = puStack_7c + 10;
          puVar5 = puStack_7c + 0x11;
          HintPreloadData(piVar13);
          do {
            ExclusiveAccess(piVar13);
            bVar2 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar2);
          *piVar13 = *piVar13 + 1;
          HintPreloadData(piVar13);
          do {
            ExclusiveAccess(piVar13);
            bVar2 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar2);
          *piVar13 = *piVar13 + 1;
          uVar9 = (uint)((*pbVar14 & 0xbf) != 0);
          if (uVar8 != 0) {
            uVar9 = 0;
          }
          puVar6 = puStack_7c;
          if (uVar9 == 0) {
            puStack_60 = puStack_7c;
          }
          else {
            puStack_60 = puStack_7c;
            puVar11 = puVar5;
            uStack_5c = uVar12;
            iStack_54 = iVar15;
            uStack_50 = uVar17;
            do {
              uVar17 = uStack_50;
              iVar15 = iStack_54;
              uVar12 = uStack_5c;
              puVar11 = (undefined4 *)*puVar11;
              cVar18 = SBORROW4((int)puVar5,(int)puVar11);
              if (puVar5 == puVar11) {
                mmput(puVar6);
                mmput(puStack_7c);
                puStack_7c = puStack_60;
                goto LAB_c04885e8;
              }
              puVar16 = puVar11 + -0x11;
              piVar13 = puVar11 + -7;
              HintPreloadData(piVar13);
              do {
                ExclusiveAccess(piVar13);
                iVar15 = *piVar13;
                if (iVar15 == 0) goto LAB_c048874e;
                bVar2 = (bool)hasExclusiveAccess(piVar13);
              } while (!bVar2);
              *piVar13 = iVar15 + 1;
LAB_c048874e:
              uVar8 = 0;
              uVar17 = uVar9;
              if (iVar15 != 0) {
                mmput(puVar6);
                _cond_resched();
                bVar1 = *pbVar14;
                uVar12 = (uint)bVar1;
                uVar8 = bVar1 & 0xbf;
                if ((bVar1 & 0xbf) == 0) {
LAB_c0488780:
                  if (bVar19) goto LAB_c0488782;
                }
                else {
                  if (puVar16 != puStack_74) {
                    uStack_58 = uVar12;
                    uVar8 = unuse_mm(puVar16,uStack_5c,puVar3);
                    uVar17 = (uint)(uVar8 == 0);
                    uVar12 = uStack_58;
                    goto LAB_c0488780;
                  }
                  uVar8 = 0;
LAB_c0488782:
                  if (*pbVar14 < uVar12) {
                    HintPreloadData(piVar13);
                    uStack_58 = uVar17;
                    uStack_4c = uVar8;
                    mmput(puStack_60);
                    do {
                      ExclusiveAccess(piVar13);
                      bVar19 = (bool)hasExclusiveAccess(piVar13);
                    } while (!bVar19);
                    *piVar13 = *piVar13 + 1;
                    bVar19 = false;
                    uVar17 = uStack_58;
                    uVar8 = uStack_4c;
                    puStack_60 = puVar16;
                  }
                  else {
                    bVar19 = true;
                  }
                }
                puVar6 = puVar16;
              }
              if ((*pbVar14 & 0xbf) == 0) {
                uVar17 = 0;
              }
            } while (uVar17 != 0);
            uVar12 = uStack_5c;
            iVar15 = iStack_54;
            uVar17 = uStack_50;
          }
          mmput(puVar6);
          mmput(puStack_7c);
          puStack_7c = puStack_60;
        }
        cVar18 = '\0';
        if (uVar8 != 0) {
          unlock_page(puVar3);
          if ((int)(puVar3[5] << 0x1f) < 0) {
            puVar3 = (uint *)(puVar3[5] - 1);
          }
          puVar4 = puVar3 + 4;
          HintPreloadData(puVar4);
          do {
            ExclusiveAccess(puVar4);
            uVar9 = *puVar4;
            bVar19 = (bool)hasExclusiveAccess(puVar4);
          } while (!bVar19);
          *puVar4 = uVar9 - 1;
          if (uVar9 - 1 == 0) {
            __put_page(puVar3);
          }
          goto LAB_c0488834;
        }
LAB_c04885e8:
        if ((*pbVar14 & 0xbf) != 0) {
          if ((int)(puVar3[5] << 0x1f) < 0) {
            puVar4 = (uint *)(puVar3[5] - 1);
          }
          else {
            puVar4 = puVar3;
          }
          if (((int)(*puVar4 << 0x1b) < 0) && ((int)(*puVar3 << 0x10) < 0)) {
            mmioset(auStack_48,0,0x20);
            swap_writepage(puVar3,auStack_48);
            if ((int)(puVar3[5] << 0x1f) < 0) {
              puVar4 = (uint *)(puVar3[5] - 1);
            }
            else {
              puVar4 = puVar3;
            }
            disableIRQinterrupts();
            uVar9 = *puVar4;
            *puVar4 = uVar9 | 1;
            uVar8 = in_cpsr & 0xffffff00;
            bVar20 = (in_cpsr >> 0x1b & 1) != 0;
            cVar18 = (in_cpsr >> 0x1c & 1) != 0;
            in_cpsr = uVar8;
            if ((int)(uVar9 << 0x1f) < 0) {
              __lock_page(puVar3);
              in_cpsr = uVar8;
            }
            if ((int)(*puVar3 << 0x12) < 0) {
              wait_on_page_bit(puVar3,0xd);
            }
          }
        }
        if (((int)(*puVar3 << 0x10) < 0) &&
           (cVar18 = SBORROW4(puVar3[7],uVar12), puVar3[7] == uVar12)) {
          delete_from_swap_cache(puVar3);
        }
        uVar8 = puVar3[5];
        iVar10 = uVar8 << 0x1f;
        if (iVar10 < 0) {
          puVar4 = (uint *)(uVar8 - 1);
        }
        else {
          puVar4 = puVar3;
        }
        disableIRQinterrupts();
        *puVar4 = *puVar4 | 0x10;
        in_cpsr = in_cpsr & 0xffffff00;
        unlock_page(puVar3,(uint)(byte)((iVar10 < 0) << 4 | (iVar10 == 0) << 3 |
                                        ((uVar8 & 2) != 0) << 2 | cVar18 << 1 | bVar20) << 0x1b);
        if ((int)(puVar3[5] << 0x1f) < 0) {
          puVar3 = (uint *)(puVar3[5] - 1);
        }
        puVar4 = puVar3 + 4;
        HintPreloadData(puVar4);
        do {
          ExclusiveAccess(puVar4);
          uVar8 = *puVar4;
          bVar19 = (bool)hasExclusiveAccess(puVar4);
        } while (!bVar19);
        *puVar4 = uVar8 - 1;
        if (uVar8 - 1 == 0) {
          __put_page(puVar3);
        }
        _cond_resched();
        if (iStack_64 == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = uStack_78 & 1;
        }
        uVar9 = uVar17;
        if (uVar8 != 0) {
          iStack_64 = iStack_64 + -1;
          if (iStack_64 == 0) {
            uVar8 = 0;
            goto LAB_c0488834;
          }
          uVar8 = 0;
        }
      }
      goto LAB_c04884d8;
    }
    cVar18 = *(char *)(iVar10 + uVar17);
    if (cVar18 != '?' && cVar18 != '\0') {
      uVar8 = 0xfffffff4;
LAB_c0488834:
      mmput(puStack_7c);
      return uVar8;
    }
  } while( true );
}
