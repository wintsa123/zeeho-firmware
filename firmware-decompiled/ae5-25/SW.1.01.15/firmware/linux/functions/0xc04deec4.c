// 功能：功能未能确认；FUSE的复制路径（fuse_copy_page），调用 __memzero、warn_slowpath_null、fuse_copy_fill。
// 名称：fuse_copy_page
// 地址：0xc04deec4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * fuse_copy_page(int *param_1,uint *param_2,uint param_3,uint param_4,byte param_5)

{
  code *pcVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  byte in_Q;
  uint in_cpsr;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  uint *puStack_40;
  uint *puStack_3c;
  uint uStack_38;
  uint auStack_34 [2];
  int aiStack_2c [2];

  uVar13 = *param_2;
  auStack_34[0] = param_4;
  if ((param_5 & uVar13 != 0) == 0) {
    uVar9 = param_4;
    if (param_4 != 0) goto LAB_c04deef0;
  }
  else {
    if (param_4 < 0x1000) {
      iVar8 = *(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc);
      *(int *)(iVar8 + 0x468) = *(int *)(iVar8 + 0x468) + 1;
      __memzero(((int)(uVar13 - _DAT_c08424f8) >> 5) * 0x1000 + 0x7f000000,0x1000);
      iVar8 = *(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc);
      *(int *)(iVar8 + 0x468) = *(int *)(iVar8 + 0x468) + -1;
      if (*(int *)(*(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      if (auStack_34[0] == 0) goto LAB_c04def38;
    }
LAB_c04deef0:
    uVar12 = (uint)&uStack_50 & 0xffffe000;
    do {
      while ((uVar9 = in_cpsr, *param_1 == 0 || (param_1[3] == 0))) {
        if (param_1[8] == 0) {
          iVar8 = (uint)*(byte *)(param_1 + 10) << 0x1f;
          if ((-1 < iVar8) || (param_3 != 0 || uVar13 == 0)) {
            puVar3 = (uint *)fuse_copy_fill(param_1);
            uVar9 = in_cpsr;
            if (puVar3 != (uint *)0x0) {
              return puVar3;
            }
            goto LAB_c04defde;
          }
          if (auStack_34[0] == 0x1000) {
            puStack_40 = (uint *)*param_2;
            iVar10 = param_1[1];
            piVar6 = (int *)param_1[3];
            if (iVar10 != 0) {
              iVar8 = *(uint *)(iVar10 + 0x20) << 0x1b;
              if (iVar8 < 0) {
                return (uint *)0xfffffffe;
              }
              iVar8 = (uint)(byte)((iVar8 == 0) << 3 | ((*(uint *)(iVar10 + 0x20) & 0x20) != 0) << 2
                                  | in_Q) << 0x1b;
              disableIRQinterrupts();
              *(uint *)(iVar10 + 0x20) = *(uint *)(iVar10 + 0x20) & 0xffffffbf;
              uVar9 = in_cpsr & 0xffffff00;
              in_Q = (in_cpsr >> 0x1b & 1) != 0;
            }
            fuse_copy_finish(param_1,iVar8);
            puVar3 = (uint *)(**(code **)(piVar6[3] + 4))(param_1[5],piVar6);
            if (puVar3 == (uint *)0x0) {
              if (param_1[6] == 0) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(2,0xc04df2aa);
                (*pcVar1)();
              }
              param_1[4] = (int)piVar6;
              iVar8 = piVar6[2];
              param_1[6] = param_1[6] + -1;
              param_1[8] = iVar8;
              param_1[3] = param_1[3] + 0x18;
              if ((iVar8 == 0x1000) &&
                 (iVar8 = (**(code **)(piVar6[3] + 0xc))(param_1[5],piVar6), iVar8 == 0)) {
                puVar3 = (uint *)*piVar6;
                if ((int)(puVar3[5] << 0x1f) < 0) {
                  puVar5 = (uint *)(puVar3[5] - 1);
                }
                else {
                  puVar5 = puVar3;
                }
                uVar7 = uVar9;
                if (-1 < (int)(*puVar5 << 0x1c)) {
                  disableIRQinterrupts();
                  *puVar3 = *puVar3 | 8;
                  uVar7 = uVar9 & 0xffffff00;
                }
                if ((int)(puVar3[5] << 0x1f) < 0) {
                  puVar5 = (uint *)(puVar3[5] - 1);
                }
                else {
                  puVar5 = puVar3;
                }
                disableIRQinterrupts();
                *puVar5 = *puVar5 & 0xfffeffff;
                uVar9 = uVar7 & 0xffffff00;
                in_Q = (uVar7 >> 0x1b & 1) != 0;
                if (((int)(*puVar3 << 0x11) < 0) || ((int)(puVar3[5] << 0x1f) < 0)) {
                  iVar8 = __page_mapcount(puVar3);
                }
                else {
                  iVar8 = puVar3[3] + 1;
                }
                if ((iVar8 == 0) && (puVar3[1] == 0)) {
                  if ((int)(puVar3[5] << 0x1f) < 0) {
                    puVar5 = (uint *)(puVar3[5] - 1);
                  }
                  else {
                    puVar5 = puVar3;
                  }
                  if ((puVar5[4] != 1) || ((*puVar3 & 0x1dff92) != 0)) goto LAB_c04df40c;
                  iVar8 = page_mapped(puStack_40);
                  if (iVar8 == 0) {
                    if ((*puStack_40 & 0x1800) == 0) {
                      if ((int)(puStack_40[5] << 0x1f) < 0) {
                        puVar5 = (uint *)(puStack_40[5] - 1);
                      }
                      else {
                        puVar5 = puStack_40;
                      }
                      if (((int)(*puVar5 << 0x1b) < 0) || ((int)(*puStack_40 << 0x12) < 0)) {
                        warn_slowpath_null("fs/fuse/dev.c",0x376);
                      }
                      else {
                        if ((int)(puStack_40[5] << 0x1f) < 0) {
                          puVar5 = (uint *)(puStack_40[5] - 1);
                        }
                        else {
                          puVar5 = puStack_40;
                        }
                        if (-1 < (int)(*puVar5 << 0xb)) {
                          puVar5 = (uint *)replace_page_cache_page(puStack_40,puVar3,0x24000c0);
                          if (puVar5 == (uint *)0x0) {
                            if ((int)(puVar3[5] << 0x1f) < 0) {
                              puVar5 = (uint *)(puVar3[5] - 1);
                            }
                            else {
                              puVar5 = puVar3;
                            }
                            puVar5 = puVar5 + 4;
                            HintPreloadData(puVar5);
                            do {
                              ExclusiveAccess(puVar5);
                              bVar2 = (bool)hasExclusiveAccess(puVar5);
                            } while (!bVar2);
                            *puVar5 = *puVar5 + 1;
                            if (-1 < piVar6[4] << 0x1f) {
                              lru_cache_add_file(puVar3);
                            }
                            puVar5 = puStack_40;
                            puStack_3c = (uint *)((*(uint *)(param_1[1] + 0x20) & 0x1f) >> 4);
                            if (-1 < (int)(*(uint *)(param_1[1] + 0x20) << 0x1b)) {
                              *param_2 = (uint)puVar3;
                              unlock_page(puStack_40);
                              if ((puVar5[5] & 1) != 0) {
                                puStack_40 = (uint *)(puVar5[5] - 1);
                              }
                              puVar3 = puStack_40 + 4;
                              HintPreloadData(puVar3);
                              do {
                                ExclusiveAccess(puVar3);
                                uVar13 = *puVar3;
                                bVar2 = (bool)hasExclusiveAccess(puVar3);
                              } while (!bVar2);
                              *puVar3 = uVar13 - 1;
                              if (uVar13 - 1 == 0) {
                                __put_page(puStack_40);
                              }
                              param_1[8] = 0;
                              return puStack_3c;
                            }
                            unlock_page(puVar3);
                            if ((int)(puVar3[5] << 0x1f) < 0) {
                              puVar3 = (uint *)(puVar3[5] - 1);
                            }
                            puVar5 = puVar3 + 4;
                            HintPreloadData(puVar5);
                            do {
                              ExclusiveAccess(puVar5);
                              uVar13 = *puVar5;
                              bVar2 = (bool)hasExclusiveAccess(puVar5);
                            } while (!bVar2);
                            *puVar5 = uVar13 - 1;
                            if (uVar13 - 1 == 0) {
                              puStack_40 = (uint *)0xfffffffe;
                              __put_page(puVar3);
                              return puStack_40;
                            }
                            return (uint *)0xfffffffe;
                          }
                          puStack_40 = puVar5;
                          unlock_page(puVar3);
                          puVar3 = puStack_40;
                          goto LAB_c04df27a;
                        }
                        warn_slowpath_null("fs/fuse/dev.c",0x378);
                      }
                    }
                    else {
                      warn_slowpath_null("fs/fuse/dev.c",0x374);
                    }
                  }
                  else {
                    warn_slowpath_null("fs/fuse/dev.c",0x372);
                  }
                }
                else {
LAB_c04df40c:
                  printk(&DAT_c0759bbc);
                  puVar5 = (uint *)puVar3[2];
                  if ((int)(puVar3[5] << 0x1f) < 0) {
                    puVar11 = (uint *)(puVar3[5] - 1);
                  }
                  else {
                    puVar11 = puVar3;
                  }
                  uVar7 = puVar11[4];
                  puVar11 = (uint *)*puVar3;
                  if (((int)(*puVar3 << 0x11) < 0) || ((int)(puVar3[5] << 0x1f) < 0)) {
                    puStack_40 = puVar5;
                    puStack_3c = puVar11;
                    uStack_38 = uVar7;
                    iStack_4c = __page_mapcount(puVar3);
                    uVar7 = uStack_38;
                    puVar5 = puStack_40;
                    puVar11 = puStack_3c;
                  }
                  else {
                    iStack_4c = puVar3[3] + 1;
                  }
                  uStack_48 = puVar3[1];
                  uStack_50 = uVar7;
                  printk(&DAT_c0759be0,puVar3,puVar5,puVar11);
                }
                unlock_page(puVar3);
              }
              iVar8 = param_1[1];
              param_1[7] = *piVar6;
              param_1[9] = piVar6[1];
              if (iVar8 != 0) {
                if (*(int *)(iVar8 + 0x20) << 0x1b < 0) {
                  return (uint *)0xfffffffe;
                }
                disableIRQinterrupts();
                *(uint *)(iVar8 + 0x20) = *(uint *)(iVar8 + 0x20) | 0x40;
                in_Q = (uVar9 >> 0x1b & 1) != 0;
                uVar9 = uVar9 & 0xffffff00;
              }
            }
            else {
LAB_c04df27a:
              if ((int)puVar3 < 1) {
                return puVar3;
              }
            }
          }
          else {
            puVar3 = (uint *)fuse_copy_fill(param_1);
            uVar9 = in_cpsr;
            if (puVar3 != (uint *)0x0) {
              return puVar3;
            }
          }
        }
        else {
LAB_c04defde:
          if (uVar13 == 0) goto LAB_c04def16;
        }
        *(int *)(*(int *)(uVar12 + 0xc) + 0x468) = *(int *)(*(int *)(uVar12 + 0xc) + 0x468) + 1;
        aiStack_2c[0] = ((int)(uVar13 - _DAT_c08424f8) >> 5) * 0x1000 + 0x7f000000 + param_3;
        iVar8 = fuse_copy_do(param_1,aiStack_2c,auStack_34);
        param_3 = param_3 + iVar8;
        *(int *)(*(int *)(uVar12 + 0xc) + 0x468) = *(int *)(*(int *)(uVar12 + 0xc) + 0x468) + -1;
        if (*(int *)(*(int *)(uVar12 + 0xc) + 0x468) < 0) {
          warn_slowpath_null("include/linux/uaccess.h",0x12);
        }
        in_cpsr = uVar9;
        uVar9 = 0;
        if (auStack_34[0] == 0) goto joined_r0xc04df17e;
      }
      if (uVar13 != 0) {
        if (param_1[6] == *(int *)(param_1[5] + 0x1c)) {
          return (uint *)0xfffffffb;
        }
        iVar8 = param_1[1];
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 0x20) << 0x1b < 0) {
            return (uint *)0xfffffffe;
          }
          disableIRQinterrupts();
          *(uint *)(iVar8 + 0x20) = *(uint *)(iVar8 + 0x20) & 0xffffffbf;
        }
        puStack_40 = (uint *)auStack_34[0];
        fuse_copy_finish(param_1);
        puVar3 = (uint *)param_1[3];
        if ((*(uint *)(uVar13 + 0x14) & 1) == 0) {
          uVar9 = uVar13;
        }
        else {
          uVar9 = *(uint *)(uVar13 + 0x14) - 1;
        }
        piVar6 = (int *)(uVar9 + 0x10);
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          bVar2 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar2);
        *piVar6 = *piVar6 + 1;
        *puVar3 = uVar13;
        puVar3[1] = param_3;
        puVar3[2] = (uint)puStack_40;
        param_1[8] = 0;
        param_1[3] = param_1[3] + 0x18;
        param_1[6] = param_1[6] + 1;
        return (uint *)0x0;
      }
      uVar7 = param_1[8];
      if (uVar7 == 0) {
        puVar3 = (uint *)fuse_copy_fill(param_1);
        uVar9 = in_cpsr;
        if (puVar3 != (uint *)0x0) {
          return puVar3;
        }
LAB_c04def16:
        uVar7 = param_1[8];
      }
      uVar4 = auStack_34[0];
      if (uVar7 <= auStack_34[0]) {
        uVar4 = uVar7;
      }
      auStack_34[0] = auStack_34[0] - uVar4;
      param_3 = param_3 + uVar4;
      param_1[8] = uVar7 - uVar4;
      param_1[9] = param_1[9] + uVar4;
      in_cpsr = uVar9;
      uVar9 = 0;
    } while (auStack_34[0] != 0);
  }
joined_r0xc04df17e:
  auStack_34[0] = uVar9;
  if (uVar13 == 0) {
    return (uint *)0x0;
  }
LAB_c04def38:
  puStack_40 = (uint *)*param_1;
  if (puStack_40 == (uint *)0x0) {
    flush_dcache_page(uVar13);
    return puStack_40;
  }
  return (uint *)0x0;
}
