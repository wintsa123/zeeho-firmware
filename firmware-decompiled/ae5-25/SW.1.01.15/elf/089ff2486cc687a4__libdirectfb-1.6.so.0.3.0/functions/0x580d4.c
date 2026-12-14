// 功能：实现 dfb_surface_dump_buffer2：输出日志或调试信息；调用 strlen、CoreSurface_PreLockBuffer2、dfb_surface_pool_lock、direct_messages_derror、fusion_ref_down，使用字符串 "Core/SurfBuffer: Locking allocation failed! […"，并访问全局量 LAB_0005829e，根据条件分支处理。
// 名称：dfb_surface_dump_buffer2
// 地址：0x580d4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

char * dfb_surface_dump_buffer2
                 (int param_1,undefined4 param_2,undefined4 param_3,char *param_4,char *param_5)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  char *pcVar14;
  int aiStack_b0 [3];
  char acStack_a1 [5];
  char *local_9c;
  undefined1 *local_98;
  int local_94;
  char *local_90;
  undefined **local_8c;
  char *local_88;
  char *local_84;
  char *local_80;
  char *local_7c;
  int local_74;
  char acStack_70 [32];
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  char *local_44;
  char *pcStack_40;
  char *local_3c;
  char *pcStack_38;
  undefined4 local_34;
  char *local_30;
  char *pcStack_2c;

  iVar11 = 0x28;
  local_8c = &__DT_PLTGOT;
  if (param_4 != (char *)0x0) {
    sVar1 = strlen(param_4);
    iVar11 = sVar1 + 0x28;
  }
  if (param_5 == (char *)0x0) {
    sVar1 = 0;
  }
  else {
    sVar1 = strlen(param_5);
  }
  sVar1 = iVar11 + sVar1;
  iVar11 = -(sVar1 + 7 & 0xfffffff8);
  *(int **)((int)aiStack_b0 + iVar11 + 8) = &local_74;
  pcVar10 = acStack_a1 + iVar11 + 1;
  *(undefined4 *)((int)aiStack_b0 + iVar11) = 1;
  *(undefined4 *)((int)aiStack_b0 + iVar11 + 4) = 1;
  local_7c = (char *)CoreSurface_PreLockBuffer2(param_1,param_2,param_3,1);
  if (local_7c != (char *)0x0) {
    return local_7c;
  }
  local_98 = auStack_50;
  local_4c = 1;
  local_48 = 1;
  local_34 = 0xffffffff;
  local_44 = local_7c;
  pcStack_40 = local_7c;
  local_3c = local_7c;
  pcStack_38 = local_7c;
  local_30 = local_7c;
  pcStack_2c = local_7c;
  local_7c = (char *)dfb_surface_pool_lock(*(undefined4 *)(local_74 + 200));
  if (local_7c != (char *)0x0) {
    if (-1 < **(int **)local_8c[0x534] << 0x1c) {
      direct_messages_derror
                (local_7c,"Core/SurfBuffer: Locking allocation failed! [%s]\n",
                 *(int *)(local_74 + 200) + 0x90);
    }
    local_4c = 0;
    local_48 = 0;
    fusion_ref_down(local_74 + 0x20);
    return local_7c;
  }
  iVar2 = *(int *)(local_44 + 0xd4);
  pcVar12 = param_5;
  if (iVar2 == 0x300c02) goto LAB_0005829e;
  if (iVar2 < 0x300c03) {
    if (iVar2 != 0x118005) {
      if (iVar2 < 0x118006) {
        if (iVar2 != -0x7fbe73f3) {
          if (iVar2 == 0x100407) goto LAB_0005829e;
          goto LAB_00058242;
        }
      }
      else {
        if (iVar2 < 0x200809) {
          if (iVar2 < 0x200801) {
            if ((iVar2 == 0x20061b) || (iVar2 - 0x20079cU < 2)) {
LAB_0005829e:
              if (param_5 != (char *)0x0) {
                pcVar12 = (char *)0x0;
                local_88 = (char *)0x0;
                local_80 = (char *)0x1;
                goto LAB_00058354;
              }
              local_88 = param_5;
              goto LAB_00058570;
            }
          }
          else if ((1 << (iVar2 - 0x200801U & 0xff) & 0xa1U) != 0) goto LAB_0005829e;
LAB_00058242:
          if (-1 < **(int **)local_8c[0x534] << 0x1c) {
            uVar8 = dfb_pixelformat_name();
            direct_messages_error
                      ("DirectFB/core/surfaces: surface dump for format \'%s\' is not implemented!\n"
                       ,uVar8);
          }
          uVar7 = 0xa3ad;
LAB_0005825a:
          dfb_surface_buffer_unlock(local_98);
          return (char *)(uVar7 | 0x192f0000);
        }
        if (iVar2 != 0x212711) {
          if (iVar2 < 0x212712) {
            if ((iVar2 != 0x211780) && (iVar2 != 0x21179e)) goto LAB_00058242;
          }
          else if (iVar2 != 0x214612) goto LAB_00058242;
        }
      }
LAB_000582cc:
      if (param_5 != (char *)0x0) {
        pcVar12 = (char *)0x0;
        local_80 = (char *)0x1;
        local_88 = (char *)0x1;
LAB_00058354:
        iVar2 = 0;
        local_94 = param_1;
        local_90 = pcVar12;
        local_9c = "";
        local_84 = "%s/%s_%04d.pgm%s";
        do {
          *(char **)((int)aiStack_b0 + iVar11 + 8) = "";
          *(int *)((int)aiStack_b0 + iVar11 + 4) = iVar2;
          *(char **)((int)aiStack_b0 + iVar11) = param_5;
          snprintf(pcVar10,sVar1,"%s/%s_%04d.ppm%s",param_4,*(char **)((int)aiStack_b0 + iVar11),
                   *(int *)((int)aiStack_b0 + iVar11 + 4),*(char **)((int)aiStack_b0 + iVar11 + 8));
          iVar3 = access(pcVar10,0);
          if (iVar3 != 0) {
            *(char **)((int)aiStack_b0 + iVar11 + 8) = "";
            *(int *)((int)aiStack_b0 + iVar11 + 4) = iVar2;
            pcVar12 = local_84;
            *(char **)((int)aiStack_b0 + iVar11) = param_5;
            snprintf(pcVar10,sVar1,pcVar12,param_4);
            iVar3 = access(pcVar10,0);
            pcVar12 = local_90;
            param_1 = local_94;
            pcVar6 = local_9c;
            if (iVar3 != 0) {
              if (local_80 != (char *)0x0) {
                *(int *)((int)aiStack_b0 + iVar11 + 4) = iVar2;
                *(char **)((int)aiStack_b0 + iVar11 + 8) = pcVar6;
                *(char **)((int)aiStack_b0 + iVar11) = param_5;
                snprintf(pcVar10,sVar1,"%s/%s_%04d.ppm%s",param_4,
                         *(char **)((int)aiStack_b0 + iVar11),*(int *)((int)aiStack_b0 + iVar11 + 4)
                         ,*(char **)((int)aiStack_b0 + iVar11 + 8));
                goto LAB_00058588;
              }
              if (local_88 == (char *)0x0) {
                local_80 = local_88;
                local_94 = -1;
                local_90 = (char *)0xffffffff;
                goto LAB_000583e6;
              }
              local_90 = (char *)0xffffffff;
              goto LAB_00058702;
            }
          }
          pcVar12 = local_90;
          iVar2 = iVar2 + 1;
          if (iVar2 == 10000) {
            if (-1 < **(int **)local_8c[0x534] << 0x1c) {
              direct_messages_error
                        (
                        "DirectFB/core/surfaces: couldn\'t find an unused index for surface dump!\n"
                        );
            }
            dfb_surface_buffer_unlock(local_98);
            if (pcVar12 == (char *)0x0) {
              return (char *)0x192fa3a9;
            }
            fusion_ref_down(pcVar12 + 0x20,0);
            return (char *)0x192fa3a9;
          }
        } while( true );
      }
      local_88 = (char *)0x1;
      goto LAB_00058570;
    }
    if (param_5 != (char *)0x0) {
      local_88 = (char *)0x1;
      local_80 = local_7c;
      pcVar12 = (char *)0x0;
      goto LAB_00058354;
    }
    iVar2 = -1;
    local_90 = (char *)0xffffffff;
    local_80 = param_5;
LAB_000585e4:
    *(char **)((int)aiStack_b0 + iVar11) = "";
    snprintf(pcVar10,sVar1,"%s.pgm%s",param_4,*(char **)((int)aiStack_b0 + iVar11));
  }
  else {
    if (iVar2 != 0x4011040b) {
      if (iVar2 < 0x4011040c) {
        if (iVar2 < 0x418c26) {
          if (iVar2 < 0x418c15) {
            if (iVar2 == 0x400c03) goto LAB_0005829e;
            if (iVar2 < 0x400c04) {
              if (iVar2 == 0x300c22) goto LAB_0005829e;
              if (iVar2 != 0x318820) goto LAB_00058242;
            }
            else if (iVar2 != 0x418c04) goto LAB_00058242;
            goto LAB_000582cc;
          }
          if ((1 << (iVar2 - 0x418c15U & 0xff) & 0x11001U) != 0) goto LAB_000582cc;
        }
        else if (((iVar2 == 0x10100824) || (iVar2 == 0x20100c1f)) || (iVar2 == 0x10100810))
        goto LAB_0005829e;
      }
      goto LAB_00058242;
    }
    pcVar12 = *(char **)(param_1 + 0x1e8);
    if (pcVar12 == (char *)0x0) {
      if (-1 < **(int **)local_8c[0x534] << 0x1c) {
        direct_messages_bug("dfb_surface_dump_buffer2","surface.c",0x555,"no palette");
      }
      uVar7 = 0xa3ab;
      goto LAB_0005825a;
    }
    iVar2 = fusion_ref_up(pcVar12 + 0x20,0);
    if (iVar2 != 0) {
      uVar7 = 0xa3be;
      goto LAB_0005825a;
    }
    if (param_5 != (char *)0x0) {
      local_80 = (char *)0x1;
      local_88 = (char *)0x1;
      goto LAB_00058354;
    }
    local_88 = (char *)0x1;
LAB_00058570:
    *(char **)((int)aiStack_b0 + iVar11) = "";
    iVar2 = -1;
    snprintf(pcVar10,sVar1,"%s.ppm%s",param_4,*(char **)((int)aiStack_b0 + iVar11));
LAB_00058588:
    local_90 = (char *)open(pcVar10,0xc1,0x1a4);
    if ((int)local_90 < 0) {
      if (-1 < **(int **)local_8c[0x534] << 0x1c) {
        piVar4 = __errno_location();
        direct_messages_perror(*piVar4,"DirectFB/core/surfaces: could not open %s!\n",pcVar10);
      }
      dfb_surface_buffer_unlock(local_98);
      if (pcVar12 == (char *)0x0) {
        return (char *)0x192fa3b7;
      }
      fusion_ref_down(pcVar12 + 0x20,0);
      return (char *)0x192fa3b7;
    }
    if (local_88 == (char *)0x0) {
      iVar2 = *(int *)(param_1 + 0xd0);
      *(undefined4 *)((int)aiStack_b0 + iVar11) = *(undefined4 *)(param_1 + 0xd4);
      local_80 = (char *)0x1;
      snprintf(acStack_70,0x1e,"P6\n%d %d\n255\n",iVar2,*(int *)((int)aiStack_b0 + iVar11));
      sVar1 = strlen(acStack_70);
      local_94 = -1;
      write((int)local_90,acStack_70,sVar1);
      goto LAB_000583e6;
    }
    if (param_5 == (char *)0x0) {
      local_80 = local_88;
      goto LAB_000585e4;
    }
    local_80 = local_88;
LAB_00058702:
    *(int *)((int)aiStack_b0 + iVar11 + 4) = iVar2;
    *(char **)((int)aiStack_b0 + iVar11 + 8) = "";
    *(char **)((int)aiStack_b0 + iVar11) = param_5;
    snprintf(pcVar10,sVar1,"%s/%s_%04d.pgm%s",param_4,*(char **)((int)aiStack_b0 + iVar11),
             *(int *)((int)aiStack_b0 + iVar11 + 4),*(char **)((int)aiStack_b0 + iVar11 + 8));
  }
  local_94 = open(pcVar10,0xc1,0x1a4);
  if (local_94 < 0) {
    if (-1 < **(int **)local_8c[0x534] << 0x1c) {
      piVar4 = __errno_location();
      direct_messages_perror(*piVar4,"DirectFB/core/surfaces: could not open %s!\n",pcVar10);
    }
    dfb_surface_buffer_unlock(local_98);
    if (pcVar12 != (char *)0x0) {
      fusion_ref_down(pcVar12 + 0x20,0);
    }
    if (local_80 == (char *)0x0) {
      return (char *)0x192fa3b7;
    }
    local_7c = (char *)0xa3b7;
    close((int)local_90);
    *(int *)((int)aiStack_b0 + iVar11 + 4) = iVar2;
    *(char **)((int)aiStack_b0 + iVar11) = param_5;
    *(char **)((int)aiStack_b0 + iVar11 + 8) = "";
    local_7c = (char *)((uint)local_7c & 0xffff | 0x192f0000);
    snprintf(pcVar10,sVar1,"%s/%s_%04d.ppm%s",param_4,*(char **)((int)aiStack_b0 + iVar11),
             *(int *)((int)aiStack_b0 + iVar11 + 4),*(char **)((int)aiStack_b0 + iVar11 + 8));
    unlink(pcVar10);
    return local_7c;
  }
  if (local_80 != (char *)0x0) {
    *(undefined4 *)((int)aiStack_b0 + iVar11) = *(undefined4 *)(param_1 + 0xd4);
    snprintf(acStack_70,0x1e,"P6\n%d %d\n255\n",*(int *)(param_1 + 0xd0),
             *(int *)((int)aiStack_b0 + iVar11));
    sVar1 = strlen(acStack_70);
    write((int)local_90,acStack_70,sVar1);
  }
  iVar2 = *(int *)(param_1 + 0xd0);
  *(undefined4 *)((int)aiStack_b0 + iVar11) = *(undefined4 *)(param_1 + 0xd4);
  local_88 = (char *)0x1;
  snprintf(acStack_70,0x1e,"P5\n%d %d\n255\n",iVar2,*(int *)((int)aiStack_b0 + iVar11));
  sVar1 = strlen(acStack_70);
  write(local_94,acStack_70,sVar1);
LAB_000583e6:
  iVar2 = *(int *)(param_1 + 0xd4);
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      iVar13 = iVar3;
      if (*(int *)(param_1 + 0xe0) << 0x18 < 0) {
        if (iVar3 << 0x1f < 0) {
          iVar2 = iVar3 + iVar2;
        }
        else {
          iVar2 = iVar3;
        }
        iVar13 = iVar2 >> 1;
      }
      pcVar10 = local_3c + iVar13 * (int)local_30;
      if (local_80 != (char *)0x0) {
        local_84 = *(char **)(param_1 + 0xd0);
        sVar1 = (int)local_84 * 3;
        iVar13 = *(int *)(local_44 + 0xd4);
        iVar2 = -(sVar1 + 7 & 0xfffffff8);
        pcVar6 = acStack_a1 + iVar2 + iVar11 + 1;
        if (iVar13 == 0x4011040b) {
          if (0 < (int)local_84) {
            pcVar14 = local_84 + -1;
            pbVar5 = (byte *)(pcVar10 + -1);
            pcVar9 = pcVar6;
            do {
              pbVar5 = pbVar5 + 1;
              *pcVar9 = *(char *)(*(int *)(pcVar12 + 0xb0) + (uint)*pbVar5 * 4 + 1);
              pcVar9[1] = *(char *)(*(int *)(pcVar12 + 0xb0) + (uint)*pbVar5 * 4 + 2);
              pcVar9[2] = *(char *)(*(int *)(pcVar12 + 0xb0) + (uint)*pbVar5 * 4 + 3);
              pcVar9 = pcVar9 + 3;
            } while ((byte *)(pcVar14 + (int)pcVar10) != pbVar5);
          }
        }
        else {
          *(undefined4 *)((int)aiStack_b0 + iVar2 + iVar11 + 0xc) = 1;
          pcVar9 = local_84;
          *(char **)((int)aiStack_b0 + iVar2 + iVar11) = pcVar6;
          *(size_t *)((int)aiStack_b0 + iVar2 + iVar11 + 4) = sVar1;
          *(char **)((int)aiStack_b0 + iVar2 + iVar11 + 8) = pcVar9;
          dfb_convert_to_rgb24(iVar13,pcVar10);
          sVar1 = *(int *)(param_1 + 0xd0) * 3;
        }
        write((int)local_90,pcVar6,sVar1);
      }
      pcVar6 = local_30;
      if (local_88 != (char *)0x0) {
        sVar1 = *(size_t *)(param_1 + 0xd0);
        iVar13 = *(int *)(local_44 + 0xd4);
        iVar2 = -(sVar1 + 7 & 0xfffffff8);
        if (iVar13 == 0x4011040b) {
          if (0 < (int)sVar1) {
            pbVar5 = (byte *)(pcVar10 + -1);
            pcVar6 = acStack_a1 + iVar2 + iVar11;
            do {
              pbVar5 = pbVar5 + 1;
              pcVar6 = pcVar6 + 1;
              *pcVar6 = *(char *)(*(int *)(pcVar12 + 0xb0) + (uint)*pbVar5 * 4);
            } while ((byte *)(pcVar10 + (sVar1 - 1)) != pbVar5);
          }
        }
        else {
          uVar8 = *(undefined4 *)(param_1 + 0xd4);
          *(char **)((int)aiStack_b0 + iVar2 + iVar11) = acStack_a1 + iVar2 + iVar11 + 1;
          *(size_t *)((int)aiStack_b0 + iVar2 + iVar11 + 4) = sVar1;
          *(size_t *)((int)aiStack_b0 + iVar2 + iVar11 + 8) = sVar1;
          *(undefined4 *)((int)aiStack_b0 + iVar2 + iVar11 + 0xc) = 1;
          dfb_convert_to_a8(iVar13,pcVar10,pcVar6,uVar8);
          sVar1 = *(size_t *)(param_1 + 0xd0);
        }
        write(local_94,acStack_a1 + iVar2 + iVar11 + 1,sVar1);
      }
      iVar2 = *(int *)(param_1 + 0xd4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  dfb_surface_buffer_unlock(local_98);
  if (pcVar12 != (char *)0x0) {
    fusion_ref_down(pcVar12 + 0x20,0);
  }
  if (local_80 != (char *)0x0) {
    close((int)local_90);
  }
  if (local_88 != (char *)0x0) {
    close(local_94);
  }
  return local_7c;
}
