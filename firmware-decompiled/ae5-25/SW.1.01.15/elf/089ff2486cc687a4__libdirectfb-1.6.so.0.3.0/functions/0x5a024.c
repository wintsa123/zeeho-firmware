// 功能：实现 dfb_surface_buffer_dump：输出日志或调试信息；调用 strlen、dfb_surface_buffer_lock、dfb_pixelformat_name、direct_messages_error、snprintf，使用字符串 "DirectFB/core/surfaces: surface dump for form…"，并访问全局量 LAB_0005a0c4，根据条件分支处理。
// 名称：dfb_surface_buffer_dump
// 地址：0x5a024
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

char * dfb_surface_buffer_dump(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined **ppuVar3;
  size_t sVar4;
  int iVar5;
  char *pcVar6;
  undefined **ppuVar7;
  byte *pbVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined1 *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  char *pcVar17;
  int iVar18;
  undefined *puVar19;
  int iVar20;
  void *__buf;
  undefined *puVar21;
  uint uVar22;
  int aiStack_a8 [3];
  char cStack_99;
  char *local_98;
  char *local_94;
  undefined1 *local_90;
  undefined *local_8c;
  undefined **local_88;
  undefined **local_84;
  char *local_80;
  char *local_7c;
  int local_78;
  char *local_74;
  char acStack_70 [32];
  undefined1 auStack_50 [20];
  int local_3c;
  int local_30;

  iVar20 = 0x28;
  local_88 = &__DT_PLTGOT;
  local_80 = param_3;
  local_78 = param_1;
  if (param_2 != (char *)0x0) {
    sVar4 = strlen(param_2);
    iVar20 = sVar4 + 0x28;
  }
  if (local_80 == (char *)0x0) {
    sVar4 = 0;
  }
  else {
    sVar4 = strlen(local_80);
  }
  sVar4 = iVar20 + sVar4;
  iVar5 = *(int *)(local_78 + 0xd4);
  iVar20 = -(sVar4 + 7 & 0xfffffff8);
  local_84 = *(undefined ***)(local_78 + 200);
  pcVar1 = (char *)((int)aiStack_a8 + iVar20 + 0x10);
  if (iVar5 == 0x300c02) goto LAB_0005a0c4;
  if (iVar5 < 0x300c03) {
    if (iVar5 == 0x118005) {
      pcVar17 = (char *)0x0;
    }
    else {
      if (iVar5 < 0x118006) {
        if (iVar5 != -0x7fbe73f3) {
          if (iVar5 == 0x100407) goto LAB_0005a0c4;
          goto LAB_0005a16a;
        }
      }
      else {
        if (iVar5 < 0x200809) {
          if (iVar5 < 0x200801) {
            if ((iVar5 == 0x20061b) || (iVar5 - 0x20079cU < 2)) goto LAB_0005a0c4;
          }
          else if ((1 << (iVar5 - 0x200801U & 0xff) & 0xa1U) != 0) {
LAB_0005a0c4:
            local_90 = auStack_50;
            local_7c = (char *)dfb_surface_buffer_lock(local_78,1);
            if (local_7c != (char *)0x0) {
              return local_7c;
            }
            if (local_80 != (char *)0x0) {
              pcVar17 = (char *)0x1;
              puVar21 = (undefined *)0x0;
              goto LAB_0005a1d0;
            }
            local_7c = local_80;
            puVar21 = (undefined *)0x0;
            goto LAB_0005a708;
          }
LAB_0005a16a:
          uVar22 = 0xa3ad;
          if (-1 < **(int **)local_88[0x534] << 0x1c) {
            uVar9 = dfb_pixelformat_name();
            direct_messages_error
                      ("DirectFB/core/surfaces: surface dump for format \'%s\' is not implemented!\n"
                       ,uVar9);
            return (char *)0x192fa3ad;
          }
          goto LAB_0005a180;
        }
        if (iVar5 != 0x212711) {
          if (iVar5 < 0x212712) {
            if ((iVar5 == 0x211780) || (iVar5 == 0x21179e)) goto LAB_0005a1aa;
          }
          else if (iVar5 == 0x214612) goto LAB_0005a1aa;
          goto LAB_0005a16a;
        }
      }
LAB_0005a1aa:
      pcVar17 = (char *)0x1;
    }
LAB_0005a1ac:
    local_90 = auStack_50;
    pcVar6 = (char *)dfb_surface_buffer_lock(local_78,1);
    if (pcVar6 != (char *)0x0) {
      return pcVar6;
    }
    if (local_80 != (char *)0x0) {
      local_7c = (char *)0x1;
      puVar21 = (undefined *)0x0;
LAB_0005a1d0:
      pcVar6 = local_80;
      iVar18 = 0;
      local_8c = puVar21;
      local_94 = pcVar17;
      local_98 = "";
      local_74 = "%s/%s_%04d.pgm%s";
      do {
        *(char **)((int)aiStack_a8 + iVar20 + 8) = "";
        *(int *)((int)aiStack_a8 + iVar20 + 4) = iVar18;
        *(char **)((int)aiStack_a8 + iVar20) = pcVar6;
        snprintf(pcVar1,sVar4,"%s/%s_%04d.ppm%s",param_2,*(char **)((int)aiStack_a8 + iVar20),
                 *(int *)((int)aiStack_a8 + iVar20 + 4),*(char **)((int)aiStack_a8 + iVar20 + 8));
        iVar5 = access(pcVar1,0);
        if (iVar5 != 0) {
          *(char **)((int)aiStack_a8 + iVar20 + 8) = "";
          *(int *)((int)aiStack_a8 + iVar20 + 4) = iVar18;
          pcVar17 = local_74;
          *(char **)((int)aiStack_a8 + iVar20) = pcVar6;
          snprintf(pcVar1,sVar4,pcVar17,param_2);
          iVar5 = access(pcVar1,0);
          puVar21 = local_8c;
          pcVar17 = local_98;
          if (iVar5 != 0) {
            if (local_94 != (char *)0x0) {
              *(int *)((int)aiStack_a8 + iVar20 + 4) = iVar18;
              *(char **)((int)aiStack_a8 + iVar20 + 8) = pcVar17;
              *(char **)((int)aiStack_a8 + iVar20) = local_80;
              snprintf(pcVar1,sVar4,"%s/%s_%04d.ppm%s",param_2,*(char **)((int)aiStack_a8 + iVar20),
                       *(int *)((int)aiStack_a8 + iVar20 + 4),
                       *(char **)((int)aiStack_a8 + iVar20 + 8));
              goto LAB_0005a262;
            }
            if (local_7c != (char *)0x0) {
              iVar5 = -1;
              local_7c = local_94;
              goto LAB_0005a6a0;
            }
            iVar5 = -1;
            local_80 = local_7c;
            local_8c = (undefined *)0xffffffff;
            goto LAB_0005a2b6;
          }
        }
        puVar21 = local_8c;
        iVar18 = iVar18 + 1;
      } while (iVar18 != 10000);
      if (-1 < **(int **)local_88[0x534] << 0x1c) {
        direct_messages_error
                  ("DirectFB/core/surfaces: couldn\'t find an unused index for surface dump!\n");
      }
      dfb_surface_buffer_unlock(local_90);
      if (puVar21 != (undefined *)0x0) {
        fusion_ref_down(puVar21 + 0x20,0);
        return (char *)0x192fa3a9;
      }
      uVar22 = 0xa3a9;
LAB_0005a180:
      return (char *)(uVar22 | 0x192f0000);
    }
    if (pcVar17 != (char *)0x0) {
      local_7c = pcVar17;
      puVar21 = (undefined *)0x0;
      goto LAB_0005a708;
    }
    iVar18 = -1;
    iVar5 = -1;
    puVar21 = (undefined *)0x0;
LAB_0005a54c:
    local_7c = pcVar17;
    *(char **)((int)aiStack_a8 + iVar20) = "";
    snprintf(pcVar1,sVar4,"%s.pgm%s",param_2,*(char **)((int)aiStack_a8 + iVar20));
  }
  else {
    if (iVar5 != 0x4011040b) {
      if (iVar5 < 0x4011040c) {
        if (iVar5 < 0x418c26) {
          if (iVar5 < 0x418c15) {
            if (iVar5 == 0x400c03) goto LAB_0005a0c4;
            if (iVar5 < 0x400c04) {
              if (iVar5 == 0x300c22) goto LAB_0005a0c4;
              if (iVar5 == 0x318820) goto LAB_0005a1aa;
            }
            else if (iVar5 == 0x418c04) goto LAB_0005a1aa;
          }
          else {
            pcVar17 = (char *)0x1;
            if ((1 << (iVar5 - 0x418c15U & 0xff) & 0x11001U) != 0) goto LAB_0005a1ac;
          }
        }
        else if (((iVar5 == 0x10100824) || (iVar5 == 0x20100c1f)) || (iVar5 == 0x10100810))
        goto LAB_0005a0c4;
      }
      goto LAB_0005a16a;
    }
    puVar21 = local_84[0x7a];
    if (puVar21 == (undefined *)0x0) {
      if (**(int **)local_88[0x534] << 0x1c < 0) {
        return (char *)0x192fa3ab;
      }
      direct_messages_bug("dfb_surface_buffer_dump","surface_buffer.c",0x2c6,"no palette");
      return (char *)0x192fa3ab;
    }
    iVar5 = fusion_ref_up(puVar21 + 0x20,0);
    if (iVar5 != 0) {
      return (char *)0x192fa3be;
    }
    local_90 = auStack_50;
    pcVar17 = (char *)dfb_surface_buffer_lock(local_78,1);
    if (pcVar17 != (char *)0x0) {
      fusion_ref_down(puVar21 + 0x20,0);
      return pcVar17;
    }
    if (local_80 != (char *)0x0) {
      pcVar17 = (char *)0x1;
      local_7c = (char *)0x1;
      goto LAB_0005a1d0;
    }
    local_7c = (char *)0x1;
LAB_0005a708:
    *(char **)((int)aiStack_a8 + iVar20) = "";
    iVar18 = -1;
    snprintf(pcVar1,sVar4,"%s.ppm%s",param_2,*(char **)((int)aiStack_a8 + iVar20));
LAB_0005a262:
    iVar5 = open(pcVar1,0xc1,0x1a4);
    if (iVar5 < 0) {
      if (-1 < **(int **)local_88[0x534] << 0x1c) {
        piVar11 = __errno_location();
        direct_messages_perror(*piVar11,"DirectFB/core/surfaces: could not open %s!\n",pcVar1);
      }
      dfb_surface_buffer_unlock(local_90);
      if (puVar21 == (undefined *)0x0) {
        return (char *)0x192fa3b7;
      }
      fusion_ref_down(puVar21 + 0x20,0);
      return (char *)0x192fa3b7;
    }
    if (local_7c == (char *)0x0) {
      puVar13 = local_84[0x34];
      *(undefined **)((int)aiStack_a8 + iVar20) = local_84[0x35];
      local_80 = (char *)0x1;
      snprintf(acStack_70,0x1e,"P6\n%d %d\n255\n",(int)puVar13,*(int *)((int)aiStack_a8 + iVar20));
      sVar4 = strlen(acStack_70);
      local_8c = (undefined *)0xffffffff;
      write(iVar5,acStack_70,sVar4);
      goto LAB_0005a2b6;
    }
    if (local_80 == (char *)0x0) {
      pcVar17 = local_7c;
      goto LAB_0005a54c;
    }
LAB_0005a6a0:
    *(int *)((int)aiStack_a8 + iVar20 + 4) = iVar18;
    pcVar17 = local_80;
    *(char **)((int)aiStack_a8 + iVar20 + 8) = "";
    *(char **)((int)aiStack_a8 + iVar20) = pcVar17;
    snprintf(pcVar1,sVar4,"%s/%s_%04d.pgm%s",param_2,*(char **)((int)aiStack_a8 + iVar20),
             *(int *)((int)aiStack_a8 + iVar20 + 4),*(char **)((int)aiStack_a8 + iVar20 + 8));
  }
  local_8c = (undefined *)open(pcVar1,0xc1,0x1a4);
  if ((int)local_8c < 0) {
    if (-1 < **(int **)local_88[0x534] << 0x1c) {
      piVar11 = __errno_location();
      direct_messages_perror(*piVar11,"DirectFB/core/surfaces: could not open %s!\n",pcVar1);
    }
    dfb_surface_buffer_unlock(local_90);
    if (puVar21 != (undefined *)0x0) {
      fusion_ref_down(puVar21 + 0x20,0);
    }
    if (local_7c == (char *)0x0) {
      return (char *)0x192fa3b7;
    }
    close(iVar5);
    *(int *)((int)aiStack_a8 + iVar20 + 4) = iVar18;
    pcVar17 = local_80;
    *(char **)((int)aiStack_a8 + iVar20 + 8) = "";
    *(char **)((int)aiStack_a8 + iVar20) = pcVar17;
    snprintf(pcVar1,sVar4,"%s/%s_%04d.ppm%s",param_2,*(char **)((int)aiStack_a8 + iVar20),
             *(int *)((int)aiStack_a8 + iVar20 + 4),*(char **)((int)aiStack_a8 + iVar20 + 8));
    unlink(pcVar1);
    return (char *)0x192fa3b7;
  }
  if (local_7c != (char *)0x0) {
    puVar13 = local_84[0x34];
    *(undefined **)((int)aiStack_a8 + iVar20) = local_84[0x35];
    snprintf(acStack_70,0x1e,"P6\n%d %d\n255\n",(int)puVar13,*(int *)((int)aiStack_a8 + iVar20));
    sVar4 = strlen(acStack_70);
    write(iVar5,acStack_70,sVar4);
  }
  puVar13 = local_84[0x34];
  local_80 = local_7c;
  *(undefined **)((int)aiStack_a8 + iVar20) = local_84[0x35];
  local_7c = (char *)0x1;
  snprintf(acStack_70,0x1e,"P5\n%d %d\n255\n",(int)puVar13,*(int *)((int)aiStack_a8 + iVar20));
  sVar4 = strlen(acStack_70);
  write((int)local_8c,acStack_70,sVar4);
LAB_0005a2b6:
  ppuVar3 = local_84;
  puVar13 = local_84[0x35];
  if (0 < (int)puVar13) {
    puVar19 = (undefined *)0x0;
    local_84 = (undefined **)0x4011040b;
    do {
      puVar14 = puVar19;
      if ((int)ppuVar3[0x38] << 0x18 < 0) {
        if ((int)puVar19 << 0x1f < 0) {
          puVar13 = puVar13 + (int)puVar19;
        }
        else {
          puVar13 = puVar19;
        }
        puVar14 = (undefined *)((int)puVar13 >> 1);
      }
      local_74 = (char *)((int)puVar14 * local_30 + local_3c);
      if (local_80 != (char *)0x0) {
        puVar13 = ppuVar3[0x34];
        local_88 = *(undefined ***)(local_78 + 0xd4);
        sVar4 = (int)puVar13 * 3;
        iVar18 = -(sVar4 + 7 & 0xfffffff8);
        puVar10 = (undefined1 *)((int)aiStack_a8 + iVar18 + iVar20 + 0x10);
        if (local_88 == local_84) {
          if (0 < (int)puVar13) {
            pbVar8 = (byte *)(local_74 + -1);
            puVar12 = puVar10;
            do {
              pbVar16 = pbVar8 + 1;
              pbVar15 = pbVar8 + (2 - (int)local_74);
              *puVar12 = *(undefined1 *)(*(int *)(puVar21 + 0xb0) + (uint)*pbVar16 * 4 + 1);
              puVar12[1] = *(undefined1 *)(*(int *)(puVar21 + 0xb0) + (uint)*pbVar16 * 4 + 2);
              puVar12[2] = *(undefined1 *)(*(int *)(puVar21 + 0xb0) + (uint)*pbVar16 * 4 + 3);
              pbVar8 = pbVar16;
              puVar12 = puVar12 + 3;
            } while ((int)pbVar15 < (int)ppuVar3[0x34]);
            sVar4 = (int)ppuVar3[0x34] * 3;
          }
        }
        else {
          *(size_t *)((int)aiStack_a8 + iVar18 + iVar20 + 4) = sVar4;
          *(undefined **)((int)aiStack_a8 + iVar18 + iVar20 + 8) = puVar13;
          *(undefined4 *)((int)aiStack_a8 + iVar18 + iVar20 + 0xc) = 1;
          ppuVar7 = local_88;
          *(undefined1 **)((int)aiStack_a8 + iVar18 + iVar20) = puVar10;
          dfb_convert_to_rgb24(ppuVar7,local_74);
          sVar4 = (int)ppuVar3[0x34] * 3;
        }
        write(iVar5,puVar10,sVar4);
      }
      iVar18 = local_30;
      pcVar1 = local_74;
      if (local_7c != (char *)0x0) {
        puVar13 = ppuVar3[0x34];
        ppuVar7 = *(undefined ***)(local_78 + 0xd4);
        iVar2 = -((uint)(puVar13 + 7) & 0xfffffff8);
        __buf = (void *)((int)aiStack_a8 + iVar2 + iVar20 + 0x10);
        if (ppuVar7 == local_84) {
          if (0 < (int)puVar13) {
            puVar10 = (undefined1 *)((int)aiStack_a8 + iVar2 + iVar20 + 0xf);
            pbVar8 = (byte *)(local_74 + -1);
            do {
              pbVar16 = pbVar8 + (2 - (int)pcVar1);
              puVar10 = puVar10 + 1;
              *puVar10 = *(undefined1 *)(*(int *)(puVar21 + 0xb0) + (uint)pbVar8[1] * 4);
              puVar13 = ppuVar3[0x34];
              pbVar8 = pbVar8 + 1;
            } while ((int)pbVar16 < (int)puVar13);
          }
        }
        else {
          puVar14 = ppuVar3[0x35];
          *(undefined **)((int)aiStack_a8 + iVar2 + iVar20 + 8) = puVar13;
          *(undefined4 *)((int)aiStack_a8 + iVar2 + iVar20 + 0xc) = 1;
          *(void **)((int)aiStack_a8 + iVar2 + iVar20) = __buf;
          *(undefined **)((int)aiStack_a8 + iVar2 + iVar20 + 4) = puVar13;
          dfb_convert_to_a8(ppuVar7,pcVar1,iVar18,puVar14);
          puVar13 = ppuVar3[0x34];
        }
        write((int)local_8c,__buf,(size_t)puVar13);
      }
      puVar13 = ppuVar3[0x35];
      puVar19 = puVar19 + 1;
    } while ((int)puVar19 < (int)puVar13);
  }
  dfb_surface_buffer_unlock(local_90);
  if (puVar21 != (undefined *)0x0) {
    fusion_ref_down(puVar21 + 0x20,0);
  }
  if (local_80 != (char *)0x0) {
    close(iVar5);
  }
  if (local_7c == (char *)0x0) {
    return (char *)0x0;
  }
  close((int)local_8c);
  return (char *)0x0;
}
