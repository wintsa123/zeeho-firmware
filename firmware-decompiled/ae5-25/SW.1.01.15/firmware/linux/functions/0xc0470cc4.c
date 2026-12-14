// 功能：为 shmem 文件添加 seals：校验 F_SEAL 参数与可写映射页，设置 seal 标志并可能回写只读映射。
// 名称：shmem_add_seals
// 地址：0xc0470cc4
// 组件：Linux
// 反编译器：Ghidra 12.2

int shmem_add_seals(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined1 *puStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;

  iVar12 = *(int *)(param_1 + 0x10);
  if (*(undefined **)(param_1 + 0x14) == &DAT_c06d1640) {
    if (-1 < *(int *)(param_1 + 0x20) << 0x1e) {
      return -1;
    }
    if ((param_2 & 0xfffffff0) == 0) {
      down_write(iVar12 + 100);
      uVar6 = *(uint *)(iVar12 + -0x28);
      if ((int)(uVar6 << 0x1f) < 0) {
        iVar9 = -1;
      }
      else {
        iVar10 = iVar12;
        if (((int)(param_2 << 0x1c) < 0) && ((uVar6 & 8) == 0)) {
          piVar7 = (int *)(*(int *)(param_1 + 0x8c) + 0xc);
          iVar9 = 0;
LAB_c0470d32:
          HintPreloadData(piVar7);
          do {
            ExclusiveAccess(piVar7);
            iVar10 = *piVar7;
            bVar5 = false;
            if (iVar10 == iVar9) {
              bVar1 = (bool)hasExclusiveAccess(piVar7);
              bVar5 = true;
              if (bVar1) {
                bVar5 = false;
                *piVar7 = iVar9 + -1;
              }
            }
          } while (bVar5);
          if (iVar10 == iVar9) {
            iVar10 = *(int *)(param_1 + 0x8c);
            lru_add_drain();
            disableIRQinterrupts();
            iVar10 = iVar10 + 4;
            uVar6 = 0;
            iStack_30 = 0;
            iStack_34 = iStack_30;
LAB_c0470dce:
            puVar3 = (uint *)radix_tree_next_chunk(iVar10,&iStack_34,0);
            if (puVar3 != (uint *)0x0) {
              do {
                piVar7 = (int *)*puVar3;
                if (piVar7 != (int *)0x0) {
                  if (((uint)piVar7 & 3) == 0) {
                    if (piVar7[5] << 0x1f < 0) {
                      piVar8 = (int *)(piVar7[5] - 1);
                    }
                    else {
                      piVar8 = piVar7;
                    }
                    iVar9 = piVar8[4];
                    if ((*piVar7 << 0x11 < 0) || (piVar7[5] << 0x1f < 0)) {
                      iVar2 = __page_mapcount();
                    }
                    else {
                      iVar2 = piVar7[3] + 1;
                    }
                    if (1 < iVar9 - iVar2) {
                      radix_tree_tag_set(iVar10,iStack_34,2);
                    }
                  }
                  else if (((uint)piVar7 & 3) == 1) {
                    iStack_30 = iStack_34;
                    uStack_2c = 0;
                    goto LAB_c0470dce;
                  }
                }
                uVar6 = uVar6 + 1;
                if ((uVar6 & 0x3ff) == 0) {
                  iStack_30 = iStack_34 + 1;
                  enableIRQinterrupts();
                  uStack_2c = uVar6 & 0x3ff;
                  _cond_resched();
                  disableIRQinterrupts();
                  iVar9 = iStack_30 - iStack_34;
                  puVar3 = (uint *)0x0;
                }
                else {
                  iVar9 = iStack_30 - iStack_34;
                }
                do {
                  iVar9 = iVar9 + -1;
                  iVar2 = iStack_34 + 1;
                  if (iVar9 < 1) goto LAB_c0470dce;
                  puVar3 = puVar3 + 1;
                  iStack_34 = iVar2;
                } while (*puVar3 == 0);
                if (puVar3 == (uint *)0x0) goto LAB_c0470dce;
              } while( true );
            }
            enableIRQinterrupts();
            puStack_48 = &DAT_51eb851f;
            iVar9 = 0;
            uVar6 = 0;
            iStack_44 = iVar12;
            iStack_40 = param_1;
            uStack_3c = param_2;
LAB_c0470e04:
            iVar2 = radix_tree_tagged(iVar10,2);
            if (iVar2 != 0) {
              if (uVar6 == 0) {
                lru_add_drain_all();
                uVar11 = 1;
              }
              else {
                uVar11 = uVar6 + 1;
                iVar2 = schedule_timeout_killable
                                  ((uint)(ZEXT48(puStack_48) *
                                          (ulonglong)(uint)(100 << (uVar6 & 0xff)) >> 0x26));
                if (iVar2 != 0) {
                  uVar11 = 5;
                  uVar6 = 4;
                }
              }
              puVar3 = (uint *)0x0;
              iStack_34 = 0;
              iStack_30 = 0;
LAB_c0470e24:
              if (puVar3 == (uint *)0x0) goto LAB_c0470ebe;
              do {
                piVar7 = (int *)*puVar3;
                if (((uint)piVar7 & 3) == 0) {
                  if (piVar7 == (int *)0x0) {
LAB_c0470e5a:
                    disableIRQinterrupts();
                    radix_tree_tag_clear(iVar10,iStack_34,2);
                    enableIRQinterrupts();
                  }
                  else {
                    if (piVar7[5] << 0x1f < 0) {
                      piVar8 = (int *)(piVar7[5] - 1);
                    }
                    else {
                      piVar8 = piVar7;
                    }
                    iVar2 = piVar8[4];
                    if ((*piVar7 << 0x11 < 0) || (piVar7[5] << 0x1f < 0)) {
                      iVar4 = __page_mapcount();
                    }
                    else {
                      iVar4 = piVar7[3] + 1;
                    }
                    if (iVar2 - iVar4 == 1) goto LAB_c0470e5a;
                    if (uVar6 == 4) {
                      iVar9 = -0x10;
                      goto LAB_c0470e5a;
                    }
                  }
                  if (*(int *)((uint)&puStack_48 & 0xffffe000) << 0x1e < 0) {
                    _cond_resched();
                    iStack_30 = iStack_34 + 1;
                    goto LAB_c0470eba;
                  }
                  uStack_2c = uStack_2c >> 1;
                  if (uStack_2c != 0) goto code_r0xc0470e78;
                }
                else {
                  if (((uint)piVar7 & 3) != 1) goto LAB_c0470e5a;
                  iStack_30 = iStack_34;
LAB_c0470eba:
                  uStack_2c = 0;
                }
LAB_c0470ebe:
                puVar3 = (uint *)radix_tree_next_chunk(iVar10,&iStack_34,0x102);
                if (puVar3 == (uint *)0x0) {
                  uVar6 = uVar11;
                  if (4 < (int)uVar11) break;
                  goto LAB_c0470e04;
                }
              } while( true );
            }
            if (iVar9 != 0) {
              piVar7 = (int *)(*(int *)(iStack_40 + 0x8c) + 0xc);
              HintPreloadData(piVar7);
              do {
                ExclusiveAccess(piVar7);
                bVar5 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar5);
              *piVar7 = *piVar7 + 1;
              goto LAB_c0470d16;
            }
            uVar6 = *(uint *)(iStack_44 + -0x28);
            param_2 = uStack_3c;
            iVar10 = iStack_44;
            goto LAB_c0470d0e;
          }
          if (iVar10 < 1) goto LAB_c0470f88;
          iVar9 = -0x10;
        }
        else {
LAB_c0470d0e:
          iVar9 = 0;
          *(uint *)(iVar10 + -0x28) = uVar6 | param_2;
        }
      }
LAB_c0470d16:
      up_write(iVar12 + 100);
      return iVar9;
    }
  }
  return -0x16;
code_r0xc0470e78:
  if ((int)(uStack_2c << 0x1f) < 0) {
    puVar3 = puVar3 + 1;
    iStack_34 = iStack_34 + 1;
  }
  else {
    iVar2 = 0x20 - LZCOUNT(-uStack_2c & uStack_2c);
    uStack_2c = uStack_2c >> (0x1fU - LZCOUNT(-uStack_2c & uStack_2c) & 0xff);
    iStack_34 = iStack_34 + iVar2;
    puVar3 = puVar3 + iVar2;
  }
  goto LAB_c0470e24;
LAB_c0470f88:
  iVar9 = iVar10;
  goto LAB_c0470d32;
}
