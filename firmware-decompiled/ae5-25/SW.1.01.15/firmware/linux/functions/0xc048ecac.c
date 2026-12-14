// 功能：zsmalloc 池压缩：逐 size class 找目标空闲 zspage，从较满的源 zspage 搬移对象（mmiocpy），obj_malloc/obj_free 更新槽位与组，回收空 zspage 并返回释放页数
// 名称：zs_compact
// 地址：0xc048ecac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 zs_compact(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  size_t __n;
  int *piVar4;
  size_t sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
  int *piStack_68;
  size_t sStack_64;
  uint *puStack_60;
  int *piStack_5c;
  int *piStack_58;
  uint *puStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iStack_30 = param_1;
  if (-1 < _DAT_c0843268 + -1) {
    uVar10 = (uint)&piStack_68 & 0xffffe000;
    iStack_44 = _DAT_c0843268 + -1;
    do {
      iVar8 = *(int *)(*(int *)(iStack_30 + 4) + iStack_44 * 4);
      if ((iVar8 != 0) && (*(int *)(iVar8 + 0x2c) == iStack_44)) {
LAB_c048ed00:
        iStack_2c = isolate_zspage(iVar8,1);
        if (iStack_2c != 0) {
          if ((*(uint *)(iVar8 + 0x44) < *(uint *)(iVar8 + 0x40)) &&
             (iVar1 = __udivsi3(*(uint *)(iVar8 + 0x40) - *(uint *)(iVar8 + 0x44),
                                *(undefined4 *)(iVar8 + 0x24)), *(int *)(iVar8 + 0x28) * iVar1 != 0)
             ) {
            piStack_58 = *(int **)(iStack_2c + 0xc);
            puStack_60 = (uint *)0x0;
            iStack_40 = isolate_zspage(iVar8,0);
            while (iStack_40 != 0) {
              iStack_34 = *(int *)(iStack_40 + 0xc);
              piVar9 = (int *)&DAT_c08424f8;
LAB_c048ed68:
              *(int *)(*(int *)(uVar10 + 0xc) + 0x468) =
                   *(int *)(*(int *)(uVar10 + 0xc) + 0x468) + 1;
              uVar3 = (int)puStack_60 * *(int *)(iVar8 + 0x20) + piStack_58[3];
              if (uVar3 < 0x1000) {
                do {
                  if (*piStack_58 << 0x17 < 0) {
                    uVar6 = piStack_58[2];
                  }
                  else {
                    uVar6 = *(uint *)(uVar3 + ((int)piStack_58 - *piVar9 >> 5) * 0x1000 + 0x7f000000
                                     );
                  }
                  if ((uVar6 & 1) != 0) {
                    puStack_54 = (uint *)(uVar6 & 0xfffffffe);
                    goto LAB_c048edca;
                  }
                  uVar3 = uVar3 + *(int *)(iVar8 + 0x20);
                  puStack_60 = (uint *)((int)puStack_60 + 1);
                } while (uVar3 < 0x1000);
                puStack_54 = (uint *)0x0;
              }
              else {
                puStack_54 = (uint *)0x0;
              }
LAB_c048edca:
              *(int *)(*(int *)(uVar10 + 0xc) + 0x468) =
                   *(int *)(*(int *)(uVar10 + 0xc) + 0x468) + -1;
              if (*(int *)(*(int *)(uVar10 + 0xc) + 0x468) < 0) {
                piStack_68 = piVar9;
                warn_slowpath_null("include/linux/uaccess.h",0x12);
                piVar9 = piStack_68;
              }
              if (puStack_54 == (uint *)0x0) {
                if ((*piStack_58 << 0x17 < 0) ||
                   (piStack_58 = (int *)piStack_58[2], piStack_58 == (int *)0x0)) {
                  putback_zspage(iVar8,iStack_40);
                  iVar2 = putback_zspage(iVar8,iStack_2c);
                  iVar1 = iStack_30;
                  if (iVar2 == 0) {
                    free_zspage(iStack_30,iVar8,iStack_2c);
                    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + *(int *)(iVar8 + 0x28);
                  }
                  _cond_resched();
                  goto LAB_c048ed00;
                }
                puStack_60 = puStack_54;
                goto LAB_c048ed68;
              }
              if ((**(uint **)(iStack_34 + 0x1c) & 0x3fc000) != 0x160000) {
                    /* WARNING: Subroutine does not return */
                get_zspage_mapping_part_0();
              }
              if ((*(uint **)(iStack_34 + 0x1c))[1] != *(uint *)(iVar8 + 0x24)) {
                uVar3 = *puStack_54;
                piStack_68 = piVar9;
                uStack_3c = uVar3;
                uStack_38 = obj_malloc(iVar8);
                piStack_4c = piStack_68;
                sVar5 = *(size_t *)(iVar8 + 0x20);
                uVar7 = sVar5 * ((uVar3 & 0xfff) >> 1) & 0xfff;
                uVar6 = sVar5 * ((uStack_38 & 0xfff) >> 1) & 0xfff;
                piVar9 = (int *)(*piStack_68 + (uStack_38 >> 0xc) * 0x20);
                piStack_5c = (int *)(*piStack_68 + (uVar3 >> 0xc) * 0x20);
                if (0x1000 < sVar5 + uVar7) {
                  sStack_64 = 0x1000 - uVar7;
                }
                if (sVar5 + uVar7 < 0x1001) {
                  sStack_64 = sVar5;
                }
                if (0x1000 < sVar5 + uVar6) {
                  sVar5 = 0x1000 - uVar6;
                }
                *(int *)(*(int *)(uVar10 + 0xc) + 0x468) =
                     *(int *)(*(int *)(uVar10 + 0xc) + 0x468) + 1;
                piStack_50 = (int *)(((int)piStack_5c - *piStack_68 >> 5) * 0x1000 + 0x7f000000);
                *(int *)(*(int *)(uVar10 + 0xc) + 0x468) =
                     *(int *)(*(int *)(uVar10 + 0xc) + 0x468) + 1;
                iVar1 = *piStack_68;
                piStack_68 = (int *)0x0;
                iVar1 = ((int)piVar9 - iVar1 >> 5) * 0x1000 + 0x7f000000;
                while( true ) {
                  __n = sStack_64;
                  if ((int)sVar5 <= (int)sStack_64) {
                    __n = sVar5;
                  }
                  piStack_68 = (int *)((int)piStack_68 + __n);
                  piStack_48 = piStack_4c;
                  piStack_4c = (int *)__n;
                  mmiocpy((void *)(iVar1 + uVar6),(void *)((int)piStack_50 + uVar7),__n);
                  if (piStack_68 == *(int **)(iVar8 + 0x20)) break;
                  uVar7 = uVar7 + (int)piStack_4c;
                  uVar6 = uVar6 + (int)piStack_4c;
                  if (uVar7 < 0x1000) {
                    piVar4 = piStack_48;
                    sStack_64 = sStack_64 - (int)piStack_4c;
                  }
                  else {
                    *(int *)(*(int *)(uVar10 + 0xc) + 0x468) =
                         *(int *)(*(int *)(uVar10 + 0xc) + 0x468) + -1;
                    sStack_64 = (size_t)piStack_4c;
                    piStack_50 = piStack_48;
                    if (*(int *)(*(int *)(uVar10 + 0xc) + 0x468) < 0) {
                      warn_slowpath_null("include/linux/uaccess.h",0x12);
                    }
                    *(int *)(*(int *)(uVar10 + 0xc) + 0x468) =
                         *(int *)(*(int *)(uVar10 + 0xc) + 0x468) + -1;
                    if (*(int *)(*(int *)(uVar10 + 0xc) + 0x468) < 0) {
                      warn_slowpath_null("include/linux/uaccess.h",0x12);
                    }
                    if (*piStack_5c << 0x17 < 0) {
                      piStack_5c = (int *)0x0;
                    }
                    else {
                      piStack_5c = (int *)piStack_5c[2];
                    }
                    *(int *)(*(int *)(uVar10 + 0xc) + 0x468) =
                         *(int *)(*(int *)(uVar10 + 0xc) + 0x468) + 1;
                    iVar2 = *piStack_50;
                    *(int *)(*(int *)(uVar10 + 0xc) + 0x468) =
                         *(int *)(*(int *)(uVar10 + 0xc) + 0x468) + 1;
                    uVar7 = 0;
                    iVar1 = ((int)piVar9 - *piStack_50 >> 5) * 0x1000 + 0x7f000000;
                    piStack_4c = (int *)sStack_64;
                    piVar4 = piStack_50;
                    sStack_64 = *(int *)(iVar8 + 0x20) - (int)piStack_68;
                    piStack_50 = (int *)(((int)piStack_5c - iVar2 >> 5) * 0x1000 + 0x7f000000);
                  }
                  if (uVar6 < 0x1000) {
                    sVar5 = sVar5 - (int)piStack_4c;
                    piStack_4c = piVar4;
                  }
                  else {
                    *(int *)(*(int *)(uVar10 + 0xc) + 0x468) =
                         *(int *)(*(int *)(uVar10 + 0xc) + 0x468) + -1;
                    piStack_4c = piVar4;
                    if (*(int *)(*(int *)(uVar10 + 0xc) + 0x468) < 0) {
                      warn_slowpath_null("include/linux/uaccess.h",0x12);
                    }
                    if (*piVar9 << 0x17 < 0) {
                      piVar9 = (int *)0x0;
                    }
                    else {
                      piVar9 = (int *)piVar9[2];
                    }
                    *(int *)(*(int *)(uVar10 + 0xc) + 0x468) =
                         *(int *)(*(int *)(uVar10 + 0xc) + 0x468) + 1;
                    uVar6 = 0;
                    sVar5 = *(int *)(iVar8 + 0x20) - (int)piStack_68;
                    iVar1 = ((int)piVar9 - *piStack_4c >> 5) * 0x1000 + 0x7f000000;
                  }
                }
                *(int *)(*(int *)(uVar10 + 0xc) + 0x468) =
                     *(int *)(*(int *)(uVar10 + 0xc) + 0x468) + -1;
                piStack_68 = piStack_48;
                if (*(int *)(*(int *)(uVar10 + 0xc) + 0x468) < 0) {
                  warn_slowpath_null("include/linux/uaccess.h",0x12);
                }
                *(int *)(*(int *)(uVar10 + 0xc) + 0x468) =
                     *(int *)(*(int *)(uVar10 + 0xc) + 0x468) + -1;
                if (*(int *)(*(int *)(uVar10 + 0xc) + 0x468) < 0) {
                  warn_slowpath_null("include/linux/uaccess.h",0x12);
                }
                puStack_60 = (uint *)((int)puStack_60 + 1);
                *puStack_54 = uStack_38 | 1;
                obj_free(iVar8,uStack_3c);
                piVar9 = piStack_68;
                goto LAB_c048ed68;
              }
              putback_zspage(iVar8,iStack_40);
              iStack_40 = isolate_zspage(iVar8,0);
            }
            putback_zspage(iVar8,iStack_2c);
          }
          else {
            putback_zspage(iVar8,iStack_2c);
          }
        }
      }
      bVar11 = iStack_44 != 0;
      iStack_44 = iStack_44 + -1;
    } while (bVar11);
  }
  return *(undefined4 *)(iStack_30 + 0x14);
}
