// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 ieee80211_get_num_supported_channels、FUN_00017e54、nla_parse、__kmalloc、memcpy，使用字符串 "net/wireless/nl80211.c"，并访问全局量 DAT_0002deec，根据条件分支处理。
// 名称：FUN_0001f5a4
// 地址：0x1f5a4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int * FUN_0001f5a4(int param_1,int param_2,int param_3)

{
  int *piVar1;
  void *__dest;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  bool bVar16;
  size_t local_58;
  uint local_54;
  undefined1 auStack_40 [4];
  ushort *local_3c;
  int local_38;
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c;

  puVar7 = *(ushort **)(param_3 + 0xa8);
  if (puVar7 != (ushort *)0x0) {
    puVar9 = puVar7 + 2;
    for (iVar8 = *puVar7 - 4; iVar8 != 0; iVar8 = (iVar8 + -2) - uVar2) {
      if (iVar8 < 2) {
        return (int *)0xffffffea;
      }
      uVar2 = (uint)*(byte *)((int)puVar9 + 1);
      puVar9 = (ushort *)((int)puVar9 + uVar2 + 2);
      if (iVar8 + -2 < (int)uVar2) {
        return (int *)0xffffffea;
      }
    }
  }
  if (*(int *)(param_3 + 0xb0) == 0) {
    iVar8 = ieee80211_get_num_supported_channels(param_1);
    puVar7 = *(ushort **)(param_3 + 0xb4);
  }
  else {
    iVar8 = FUN_00017e54();
    if (iVar8 == 0) {
      return (int *)0xffffffea;
    }
    puVar7 = *(ushort **)(param_3 + 0xb4);
  }
  if ((puVar7 == (ushort *)0x0) || ((int)(*puVar7 - 4) < 4)) {
    iVar13 = 0;
  }
  else {
    puVar9 = puVar7 + 2;
    iVar13 = 0;
    iVar14 = *puVar7 - 4;
    do {
      uVar2 = (uint)*puVar9;
      if (uVar2 < 4) break;
      uVar3 = uVar2 + 3 & 0xfffffffc;
      iVar5 = iVar14 - uVar3;
      puVar9 = (ushort *)((int)puVar9 + uVar3);
      if (iVar14 < (int)uVar2) break;
      iVar13 = iVar13 + 1;
      iVar14 = iVar5;
    } while (3 < iVar5);
    if ((int)(uint)*(byte *)(param_1 + 0x45) < iVar13) {
      return (int *)0xffffffea;
    }
  }
  puVar7 = *(ushort **)(param_3 + 0x210);
  if (puVar7 == (ushort *)0x0) {
    iVar5 = -300;
    iVar14 = 0;
  }
  else {
    iVar12 = *puVar7 - 4;
    if (iVar12 < 4) {
      iVar5 = -300;
      iVar14 = 0;
    }
    else {
      puVar7 = puVar7 + 2;
      iVar5 = -300;
      iVar14 = 0;
      do {
        uVar2 = (uint)*puVar7;
        if (uVar2 < 4) break;
        if (iVar12 < (int)uVar2) break;
        piVar1 = (int *)nla_parse(auStack_40,2,puVar7 + 2,uVar2 - 4,&DAT_0002deec);
        if (piVar1 != (int *)0x0) {
          return piVar1;
        }
        if (local_3c == (ushort *)0x0) {
          if (local_38 != 0) {
            iVar5 = *(int *)(local_38 + 4);
          }
        }
        else {
          iVar14 = iVar14 + 1;
        }
        uVar2 = *puVar7 + 3 & 0xfffffffc;
        iVar12 = iVar12 - uVar2;
        puVar7 = (ushort *)((int)puVar7 + uVar2);
      } while (3 < iVar12);
      if (iVar14 == 0 && iVar5 != -300) {
        iVar14 = 1;
      }
      if ((int)(uint)*(byte *)(param_1 + 0x46) < iVar14) {
        return (int *)0xffffffea;
      }
    }
  }
  if (*(ushort **)(param_3 + 0xa8) == (ushort *)0x0) {
    local_58 = 0;
  }
  else {
    local_58 = **(ushort **)(param_3 + 0xa8) - 4;
    if (*(ushort *)(param_1 + 0x4a) < local_58) {
      return (int *)0xffffffea;
    }
  }
  puVar7 = *(ushort **)(param_3 + 900);
  if (puVar7 == (ushort *)0x0) {
    if (*(int *)(param_3 + 0x1dc) == 0) {
      return (int *)0xffffffea;
    }
    local_54 = 1;
  }
  else {
    if (*(int *)(param_3 + 0x1dc) != 0) {
      return (int *)0xffffffea;
    }
    if ((int)(*puVar7 - 4) < 4) {
      return (int *)0xffffffea;
    }
    puVar9 = puVar7 + 2;
    local_54 = 0;
    iVar12 = *puVar7 - 4;
    do {
      uVar2 = (uint)*puVar9;
      if (uVar2 < 4) break;
      uVar3 = uVar2 + 3 & 0xfffffffc;
      iVar4 = iVar12 - uVar3;
      puVar9 = (ushort *)((int)puVar9 + uVar3);
      if (iVar12 < (int)uVar2) break;
      local_54 = local_54 + 1;
      iVar12 = iVar4;
    } while (3 < iVar4);
    if (local_54 == 0) {
      return (int *)0xffffffea;
    }
  }
  if (*(uint *)(param_1 + 0x4c) < local_54) {
    return (int *)0xffffffea;
  }
  iVar12 = iVar13 * 0x21;
  piVar1 = (int *)__kmalloc(iVar12 + iVar8 * 4 + 0x58 + iVar14 * 0x28 + local_58 + local_54 * 8,
                            0x24080c0);
  if (piVar1 == (int *)0x0) {
    return (int *)0xfffffff4;
  }
  if (iVar13 == 0) {
    piVar1[1] = 0;
    if (local_58 == 0) goto LAB_0001fa06;
    piVar10 = piVar1 + iVar8 + 0x16;
    piVar1[4] = (int)piVar10;
  }
  else {
    *piVar1 = (int)(piVar1 + iVar8 + 0x16);
    piVar1[1] = iVar13;
    if (local_58 == 0) {
LAB_0001fa06:
      piVar10 = (int *)piVar1[4];
    }
    else {
      piVar10 = (int *)((int)(piVar1 + iVar8 + 0x16) + iVar12);
      piVar1[4] = (int)piVar10;
    }
  }
  if (iVar14 == 0) {
    piVar1[8] = 0;
    if (piVar10 == (int *)0x0) {
      if (iVar13 == 0) {
        piVar1[0xb] = (int)(piVar1 + iVar8 + 0x16);
      }
      else {
        piVar1[0xb] = *piVar1 + iVar12;
      }
    }
    else {
      piVar1[0xb] = (int)piVar10 + local_58;
    }
  }
  else {
    if (piVar10 == (int *)0x0) {
      if (iVar13 == 0) {
        piVar10 = piVar1 + iVar8 + 0x16;
        piVar1[7] = (int)piVar10;
      }
      else {
        piVar10 = (int *)(*piVar1 + iVar12);
        piVar1[7] = (int)piVar10;
      }
    }
    else {
      piVar10 = (int *)((int)piVar10 + local_58);
      piVar1[7] = (int)piVar10;
    }
    piVar1[8] = iVar14;
    piVar1[0xb] = (int)(piVar10 + iVar14 * 10);
  }
  puVar7 = *(ushort **)(param_3 + 0xb0);
  piVar1[0xc] = local_54;
  if (puVar7 == (ushort *)0x0) {
    iVar8 = 0;
    piVar10 = (int *)(param_1 + 0xc4);
    do {
      piVar15 = piVar10 + 1;
      piVar10 = (int *)*piVar10;
      if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[3], 0 < iVar12)) {
        iVar6 = 0;
        iVar4 = 0;
        do {
          iVar4 = iVar4 + 1;
          iVar11 = *piVar10 + iVar6;
          iVar6 = iVar6 + 0x34;
          if (-1 < *(int *)(iVar11 + 8) << 0x1f) {
            piVar1[iVar8 + 0x16] = iVar11;
            iVar8 = iVar8 + 1;
            iVar12 = piVar10[3];
          }
        } while (iVar4 < iVar12);
      }
      piVar10 = piVar15;
    } while ((int *)(param_1 + 0xd0) != piVar15);
LAB_0001f7aa:
    if (iVar8 != 0) {
      piVar1[2] = iVar8;
      if (iVar13 != 0) {
        iVar8 = **(ushort **)(param_3 + 0xb4) - 4;
        if (3 < iVar8) {
          puVar7 = *(ushort **)(param_3 + 0xb4) + 2;
          iVar13 = 0;
          do {
            uVar2 = (uint)*puVar7;
            if ((uVar2 < 4) || (iVar8 < (int)uVar2)) break;
            if (0x20 < (int)(uVar2 - 4)) goto LAB_0001fa1e;
            *(char *)(*piVar1 + iVar13 + 0x20) = (char)(uVar2 - 4);
            __dest = (void *)(*piVar1 + iVar13);
            iVar13 = iVar13 + 0x21;
            memcpy(__dest,puVar7 + 2,*puVar7 - 4);
            uVar2 = *puVar7 + 3 & 0xfffffffc;
            iVar8 = iVar8 - uVar2;
            puVar7 = (ushort *)((int)puVar7 + uVar2);
          } while (3 < iVar8);
        }
      }
      puVar7 = *(ushort **)(param_3 + 0x210);
      if (puVar7 == (ushort *)0x0) {
        piVar1[9] = -300;
      }
      else {
        iVar8 = *puVar7 - 4;
        if (iVar8 < 4) {
          bVar16 = true;
        }
        else {
          puVar7 = puVar7 + 2;
          iVar13 = 0;
          do {
            uVar2 = (uint)*puVar7;
            if (uVar2 < 4) break;
            if (iVar8 < (int)uVar2) break;
            piVar10 = (int *)nla_parse(auStack_40,2,puVar7 + 2,uVar2 - 4,&DAT_0002deec);
            puVar9 = local_3c;
            iVar12 = iVar13 * 0x28;
            if (piVar10 != (int *)0x0) goto LAB_0001f93c;
            if (local_3c != (ushort *)0x0) {
              if (iVar14 <= iVar13) {
                piVar10 = (int *)0xffffffea;
                warn_slowpath_null("net/wireless/nl80211.c",0x1bc1);
                goto LAB_0001f93c;
              }
              if (0x20 < (int)(*local_3c - 4)) goto LAB_0001fa1e;
              memcpy((void *)(piVar1[7] + iVar12),local_3c + 2,*local_3c - 4);
              *(char *)(piVar1[7] + iVar12 + 0x20) = (char)*puVar9 + -4;
              *(int *)(piVar1[7] + iVar12 + 0x24) = iVar5;
              if (local_38 != 0) {
                *(undefined4 *)(piVar1[7] + iVar12 + 0x24) = *(undefined4 *)(local_38 + 4);
              }
            }
            iVar13 = iVar13 + 1;
            uVar2 = *puVar7 + 3 & 0xfffffffc;
            iVar8 = iVar8 - uVar2;
            puVar7 = (ushort *)((int)puVar7 + uVar2);
          } while (3 < iVar8);
          bVar16 = iVar13 == 0;
        }
        if (iVar14 == 0) {
          bVar16 = false;
        }
        if (bVar16) {
          *(int *)(piVar1[7] + 0x24) = iVar5;
        }
        iVar8 = 0x7fffffff;
        piVar1[9] = 0x7fffffff;
        if (0 < iVar14) {
          iVar5 = piVar1[7];
          iVar13 = iVar14 * 0x28 + iVar5;
          do {
            piVar10 = (int *)(iVar5 + 0x24);
            iVar5 = iVar5 + 0x28;
            if (*piVar10 <= iVar8) {
              iVar8 = *piVar10;
            }
            piVar1[9] = iVar8;
          } while (iVar13 != iVar5);
        }
      }
      if (local_58 != 0) {
        iVar8 = *(int *)(param_3 + 0xa8);
        piVar1[5] = local_58;
        memcpy((void *)piVar1[4],(void *)(iVar8 + 4),local_58);
      }
      if (*(int *)(param_3 + 0x278) != 0) {
        iVar8 = *(int *)(*(int *)(param_3 + 0x278) + 4);
        piVar1[6] = iVar8;
        if ((iVar8 << 0x1f < 0) && (-1 < *(int *)(param_1 + 0x2c) << 0x19)) goto LAB_0001f938;
        if (iVar8 << 0x1c < 0) {
          if (param_2 == 0) {
            if (*(int *)(param_1 + 0x2c) < 0) goto LAB_0001fa2a;
          }
          else if ((*(int *)(param_1 + 0x2c) << 1 < 0) && (*(int *)(param_2 + 0x8c) == 0)) {
LAB_0001fa2a:
            piVar10 = (int *)FUN_0001d740(param_3,piVar1 + 0xd,(int)piVar1 + 0x3a);
            if (piVar10 != (int *)0x0) goto LAB_0001f93c;
            goto LAB_0001fa40;
          }
LAB_0001f938:
          piVar10 = (int *)0xffffffa1;
          goto LAB_0001f93c;
        }
      }
LAB_0001fa40:
      if (*(int *)(param_3 + 0x370) != 0) {
        piVar1[10] = *(int *)(*(int *)(param_3 + 0x370) + 4);
      }
      puVar7 = *(ushort **)(param_3 + 900);
      if (puVar7 == (ushort *)0x0) {
        if ((*(int *)(param_3 + 0x1dc) != 0) &&
           (iVar8 = *(int *)(*(int *)(param_3 + 0x1dc) + 4), iVar8 != 0)) {
          *(uint *)piVar1[0xb] = (iVar8 + 999U) / 1000;
          uVar2 = *(uint *)piVar1[0xb];
          if (uVar2 != 0) {
            if (*(uint *)(param_1 + 0x50) < uVar2) {
              *(uint *)piVar1[0xb] = *(uint *)(param_1 + 0x50);
            }
            goto LAB_0001fb0a;
          }
        }
      }
      else {
        iVar8 = *puVar7 - 4;
        if (iVar8 < 4) {
LAB_0001fb7c:
          iVar14 = piVar1[0xb];
        }
        else {
          puVar7 = puVar7 + 2;
          iVar13 = 0;
          do {
            uVar2 = (uint)*puVar7;
            if ((uVar2 < 4) || (iVar8 < (int)uVar2)) goto LAB_0001fb7c;
            if ((int)local_54 <= iVar13) {
              warn_slowpath_null("net/wireless/nl80211.c",0x1aaf);
              piVar10 = (int *)0xffffffea;
              goto LAB_0001f93c;
            }
            piVar10 = (int *)nla_parse(auStack_34,2,puVar7 + 2,uVar2 - 4,&DAT_0002def8);
            if (piVar10 != (int *)0x0) goto LAB_0001f93c;
            if (local_30 == 0) {
LAB_0001fc14:
              piVar10 = (int *)0xffffffea;
              goto LAB_0001f93c;
            }
            *(undefined4 *)(piVar1[0xb] + iVar13 * 8) = *(undefined4 *)(local_30 + 4);
            iVar14 = piVar1[0xb];
            uVar2 = *(uint *)(iVar14 + iVar13 * 8);
            if ((uVar2 == 0) || (*(uint *)(param_1 + 0x50) < uVar2)) goto LAB_0001fc14;
            if (local_2c == 0) {
              if (iVar13 < (int)(local_54 - 1)) goto LAB_0001fc14;
            }
            else {
              *(undefined4 *)(iVar14 + iVar13 * 8 + 4) = *(undefined4 *)(local_2c + 4);
              iVar14 = piVar1[0xb];
              uVar2 = *(uint *)(iVar13 * 8 + iVar14 + 4);
              if ((uVar2 == 0) || (*(uint *)(param_1 + 0x54) < uVar2)) goto LAB_0001fc14;
            }
            iVar13 = iVar13 + 1;
            uVar2 = *puVar7 + 3 & 0xfffffffc;
            iVar8 = iVar8 - uVar2;
            puVar7 = (ushort *)((int)puVar7 + uVar2);
          } while (3 < iVar8);
        }
        if (*(int *)(iVar14 + local_54 * 8 + -4) == 0) {
LAB_0001fb0a:
          piVar1[0x12] = jiffies;
          return piVar1;
        }
      }
    }
  }
  else {
    iVar12 = *puVar7 - 4;
    if (3 < iVar12) {
      puVar7 = puVar7 + 2;
      iVar8 = 0;
      do {
        if ((*puVar7 < 4) || (iVar12 < (int)(uint)*puVar7)) break;
        iVar4 = __ieee80211_get_channel(param_1,*(undefined4 *)(puVar7 + 2));
        if (iVar4 == 0) goto LAB_0001fa1e;
        bVar16 = -1 < *(int *)(iVar4 + 8) << 0x1f;
        if (bVar16) {
          piVar1[iVar8 + 0x16] = iVar4;
        }
        if (bVar16) {
          iVar8 = iVar8 + 1;
        }
        uVar2 = *puVar7 + 3 & 0xfffffffc;
        iVar12 = iVar12 - uVar2;
        puVar7 = (ushort *)((int)puVar7 + uVar2);
      } while (3 < iVar12);
      goto LAB_0001f7aa;
    }
  }
LAB_0001fa1e:
  piVar10 = (int *)0xffffffea;
LAB_0001f93c:
  kfree(piVar1);
  return piVar10;
}
