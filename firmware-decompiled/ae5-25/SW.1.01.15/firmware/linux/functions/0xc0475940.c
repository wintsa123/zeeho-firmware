// 功能：在 percpu chunk 中分配一块对齐区域：扫描空闲位图、更新 area 记录并调整已用页与空闲量。
// 名称：pcpu_alloc_area
// 地址：0xc0475940
// 组件：Linux
// 反编译器：Ghidra 12.2

uint pcpu_alloc_area(int param_1,uint param_2,int param_3,int param_4,undefined4 *param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  uint uStack_58;
  uint *puStack_50;
  uint uStack_48;
  int iStack_30;
  int aiStack_2c [2];

  uVar13 = pcpu_chunk_slot(param_1,param_3);
  iVar9 = (int)((ulonglong)uVar13 >> 0x20);
  iVar10 = *(int *)(param_1 + 0x2c);
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar10 < iVar3) {
    uVar5 = -iVar9;
    bVar1 = false;
    uStack_58 = 0;
    puVar8 = (uint *)(*(int *)(param_1 + 0x1c) + iVar10 * 4);
    do {
      uVar7 = *puVar8;
      if ((uVar7 & 1) == 0) {
        uVar6 = iVar9 + -1 + uVar7 & uVar5;
        uStack_48 = uVar6 - uVar7;
        uVar4 = puVar8[1] & 0xfffffffe;
        uVar11 = uVar4 - uVar7;
        if ((int)(uStack_48 + param_2) <= (int)uVar11) {
          if (param_4 == 0) {
LAB_c04759fa:
            if (-1 < (int)uStack_48) {
              if (uStack_48 == 0) {
LAB_c0475a30:
                uVar5 = uVar11 - param_2;
                uVar6 = uVar7;
                if (uVar5 < 4) {
                  iVar9 = *(int *)(param_1 + 0x14);
                }
                else {
LAB_c0475ac8:
                  uVar4 = 0;
                  uStack_48 = 0;
                  uVar11 = param_2;
LAB_c0475aca:
                  if (uVar5 != 0) {
                    uVar4 = uVar4 + 1;
                  }
                  puStack_50 = puVar8 + 1;
                  memmove(puVar8 + uVar4 + 1,puStack_50,(*(int *)(param_1 + 0x14) - iVar10) * 4);
                  iVar9 = uVar4 + *(int *)(param_1 + 0x14);
                  *(int *)(param_1 + 0x14) = iVar9;
                  if (uStack_48 != 0) {
                    if (!bVar1) {
                      *(int *)(param_1 + 0x2c) = iVar10;
                    }
                    uVar6 = uVar6 + uStack_48;
                    if ((int)uStack_58 < (int)uStack_48) {
                      uStack_58 = uStack_48;
                    }
                    iVar3 = iVar10 + 1;
                    puVar8[1] = uVar6;
                    iVar10 = iVar10 + 2;
                    if (uVar5 == 0) {
                      iVar9 = *(int *)(param_1 + 0x14);
                    }
                    else {
                      if ((int)uStack_58 < (int)uVar5) {
                        uStack_58 = uVar5;
                      }
                      puVar8[2] = uVar6 + uVar11;
                      iVar9 = *(int *)(param_1 + 0x14);
                    }
                    goto LAB_c0475a48;
                  }
                  if (uVar5 != 0) {
                    if ((int)uStack_58 < (int)uVar5) {
                      uStack_58 = uVar5;
                    }
                    puVar8[1] = uVar11 + uVar6;
                    iVar9 = *(int *)(param_1 + 0x14);
                  }
                }
              }
              else {
                if (3 < (int)uStack_48) {
                  uVar5 = puVar8[-1];
                  uVar4 = uVar5 & 1;
                  if (uVar4 == 0) {
                    *puVar8 = uVar7 + uStack_48;
                    goto LAB_c0475a20;
                  }
                  uVar12 = uVar11 - uStack_48;
                  uVar5 = uVar12 - param_2;
                  uVar6 = uVar7;
                  uVar11 = param_2;
                  if (uVar5 < 4) {
                    uVar5 = 0;
                    uVar11 = uVar12;
                  }
                  goto LAB_c0475aca;
                }
                uVar6 = uVar7 + uStack_48;
                uVar5 = puVar8[-1];
                *puVar8 = uVar6;
                if (-1 < (int)(uVar5 << 0x1f)) {
LAB_c0475a20:
                  uVar7 = uVar7 + uStack_48;
                  uVar11 = uVar11 - uStack_48;
                  if ((int)uStack_58 < (int)(uVar7 - uVar5)) {
                    uStack_58 = uVar7 - uVar5;
                  }
                  goto LAB_c0475a30;
                }
                uVar11 = uVar11 - uStack_48;
                uVar5 = uVar11 - param_2;
                *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) - uStack_48;
                if (3 < uVar5) goto LAB_c0475ac8;
                iVar9 = *(int *)(param_1 + 0x14);
              }
              iVar3 = iVar10;
              puStack_50 = puVar8;
              if (bVar1) {
                iVar10 = iVar10 + 1;
              }
              else {
                iVar10 = iVar10 + 1;
                *(int *)(param_1 + 0x2c) = iVar10;
              }
LAB_c0475a48:
              if (iVar10 != iVar9) {
                if ((int)uStack_58 < (int)*(uint *)(param_1 + 0xc)) {
                  uStack_58 = *(uint *)(param_1 + 0xc);
                }
              }
              *(uint *)(param_1 + 0xc) = uStack_58;
              *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) - uVar11;
              *puStack_50 = *puStack_50 | 1;
              uVar2 = pcpu_count_occupied_pages(param_1,iVar3);
              *param_5 = uVar2;
              pcpu_chunk_relocate(param_1,(int)uVar13);
              return uVar6;
            }
            iVar3 = *(int *)(param_1 + 0x14);
          }
          else {
            do {
              iStack_30 = (int)uVar6 >> 0xc;
              pcpu_next_unpop(param_1,&iStack_30,aiStack_2c,uVar4 + 0xfff >> 0xc);
              if ((int)(uVar6 + param_2 + 0xfff >> 0xc) <= iStack_30) goto LAB_c04759fa;
              uVar6 = (param_3 + aiStack_2c[0] * 0x1000) - 1U & uVar5;
              uStack_48 = uVar6 - uVar7;
            } while ((int)(param_2 + uStack_48) <= (int)uVar11);
            iVar3 = *(int *)(param_1 + 0x14);
          }
        }
        if (!bVar1) {
          *(int *)(param_1 + 0x2c) = iVar10;
        }
        if ((int)uStack_58 < (int)uVar11) {
          uStack_58 = uVar11;
        }
        bVar1 = true;
      }
      iVar10 = iVar10 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar10 < iVar3);
  }
  else {
    uStack_58 = 0;
  }
  *(uint *)(param_1 + 0xc) = uStack_58;
  pcpu_chunk_relocate(param_1,(int)uVar13);
  return 0xffffffff;
}
