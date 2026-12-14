// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Stream_Seek、FT_Stream_ReadFields、FT_Stream_ReadUShort、FT_Stream_Skip、FT_Stream_ReadUOffset，操作全局量 DAT_00051b6c、LAB_00035230，根据条件分支处理，包含循环遍历。
// 名称：FUN_00034f9c
// 地址：0x34f9c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int * FUN_00034f9c(int param_1,int *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined2 *puVar10;
  int *piVar11;
  uint *puVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  code *pcVar17;
  byte *pbVar18;
  byte *pbVar19;
  short local_58;
  uint *local_4c;
  code *local_40;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar4 = FT_Stream_Seek(param_1,0);
  if (iVar4 != 0) {
    return (int *)iVar4;
  }
  local_38 = (int *)FT_Stream_ReadFields(param_1,&DAT_00051b6c,param_2 + 0x21);
  if (local_38 != (int *)0x0) {
    return local_38;
  }
  param_2[0x2a] = param_2[0x2a] + param_2[0x33] * 0x10000;
  if ((((param_2[0x21] != 0x50465230) || (4 < (uint)param_2[0x22])) || ((uint)param_2[0x24] < 0x3a))
     || (param_2[0x23] != 0xd0a)) {
    return (int *)2;
  }
  local_34 = (int *)FT_Stream_Seek(param_1,param_2[0x26]);
  if (local_34 != (int *)0x0) {
    return local_34;
  }
  iVar4 = FT_Stream_ReadUShort(param_1,&local_34);
  if (local_34 != (int *)0x0) {
    return local_34;
  }
  local_38 = local_34;
  *param_2 = iVar4;
  if ((int)param_3 < 0) {
    return (int *)0;
  }
  if (iVar4 <= (int)param_3) {
    return (int *)6;
  }
  iVar4 = param_2[0x33];
  local_34 = (int *)FT_Stream_Seek(param_1,param_2[0x26]);
  if (local_34 != (int *)0x0) {
    return local_34;
  }
  uVar5 = FT_Stream_ReadUShort(param_1,&local_34);
  if (local_34 != (int *)0x0) {
    return local_34;
  }
  if (uVar5 <= param_3) {
    return (int *)6;
  }
  local_34 = (int *)FT_Stream_Skip(param_1,param_3 * 5);
  if (local_34 != (int *)0x0) {
    return local_34;
  }
  iVar6 = FT_Stream_ReadUShort(param_1,&local_34);
  if (local_34 != (int *)0x0) {
    return local_34;
  }
  iVar7 = FT_Stream_ReadUOffset(param_1,&local_34);
  if (local_34 != (int *)0x0) {
    return local_34;
  }
  param_2[0x3c] = iVar6;
  param_2[0x3d] = iVar7;
  local_34 = (int *)FT_Stream_Seek(param_1,iVar7);
  if (local_34 != (int *)0x0) {
    return local_34;
  }
  iVar7 = FT_Stream_EnterFrame(param_1,iVar6);
  if (iVar7 != 0) {
    return (int *)iVar7;
  }
  pbVar14 = *(byte **)(param_1 + 0x20);
  pbVar18 = pbVar14 + iVar6;
  pbVar19 = pbVar14 + 0xd;
  if (pbVar18 < pbVar19) {
LAB_00035230:
    local_34 = (int *)0x8;
  }
  else {
    param_2[0x3e] = (uint)pbVar14[1] << 8 | (uint)*pbVar14 << 0x10 | (uint)pbVar14[2];
    param_2[0x3f] = (uint)pbVar14[4] << 8 | (uint)pbVar14[3] << 0x10 | (uint)pbVar14[5];
    param_2[0x40] = (uint)pbVar14[7] << 8 | (uint)pbVar14[6] << 0x10 | (uint)pbVar14[8];
    param_2[0x41] = (uint)pbVar14[10] << 8 | (uint)pbVar14[9] << 0x10 | (uint)pbVar14[0xb];
    bVar1 = pbVar14[0xc];
    uVar5 = (uint)bVar1;
    if ((bVar1 & 4) == 0) {
      iVar6 = 0;
    }
    else {
      if ((bVar1 & 8) == 0) {
        iVar6 = 1;
      }
      else {
        iVar6 = 2;
      }
      if ((bVar1 & 3) == 0) {
        iVar6 = iVar6 + 3;
      }
    }
    if ((bVar1 & 0x10) != 0) {
      if ((int)(uVar5 << 0x1a) < 0) {
        iVar6 = iVar6 + 2;
      }
      else {
        iVar6 = iVar6 + 1;
      }
    }
    if (pbVar18 < pbVar19 + iVar6) goto LAB_00035230;
    if ((bVar1 & 4) != 0) {
      if ((int)(uVar5 << 0x1c) < 0) {
        pbVar15 = pbVar14 + 0xf;
        uVar8 = (uint)CONCAT11(pbVar14[0xd],pbVar14[0xe]);
      }
      else {
        pbVar15 = pbVar14 + 0xe;
        uVar8 = (uint)pbVar14[0xd];
      }
      param_2[0x43] = uVar8;
      pbVar19 = pbVar15;
      if ((bVar1 & 3) == 0) {
        pbVar19 = pbVar15 + 3;
        param_2[0x45] = (uint)pbVar15[1] << 8 | (uint)*pbVar15 << 0x10 | (uint)pbVar15[2];
      }
    }
    if ((bVar1 & 0x10) != 0) {
      if ((int)(uVar5 << 0x1a) < 0) {
        uVar8 = (uint)CONCAT11(*pbVar19,pbVar19[1]);
        pbVar19 = pbVar19 + 2;
      }
      else {
        uVar8 = (uint)*pbVar19;
        pbVar19 = pbVar19 + 1;
      }
      param_2[0x44] = uVar8;
    }
    pbVar14 = pbVar19;
    if ((int)(uVar5 << 0x19) < 0) {
      pbVar14 = pbVar19 + 1;
      if (pbVar14 <= pbVar18) {
        uVar5 = (uint)*pbVar19;
        do {
          if (uVar5 == 0) goto LAB_000351ea;
          uVar5 = uVar5 - 1;
        } while ((pbVar14 + 2 <= pbVar18) && (pbVar14 = pbVar14 + 2 + *pbVar14, pbVar14 <= pbVar18))
        ;
      }
      goto LAB_00035230;
    }
LAB_000351ea:
    local_34 = (int *)0x0;
    if (pbVar18 < pbVar14 + 5) goto LAB_00035230;
    bVar1 = *pbVar14;
    bVar2 = pbVar14[1];
    param_2[0x46] = (uint)CONCAT11(bVar1,bVar2);
    param_2[0x47] = (uint)pbVar14[3] << 8 | (uint)pbVar14[2] << 0x10 | (uint)pbVar14[4];
    if (iVar4 != 0) {
      if (pbVar18 < pbVar14 + 6) goto LAB_00035230;
      param_2[0x46] = (uint)CONCAT12(pbVar14[5],CONCAT11(bVar1,bVar2));
    }
  }
  FT_Stream_ExitFrame(param_1);
  local_38 = local_34;
  if (local_34 != (int *)0x0) {
    return local_34;
  }
  iVar4 = *(int *)(param_1 + 0x1c);
  iVar6 = param_2[0x47];
  param_2[0x6a] = 0;
  param_2[0x49] = iVar6;
  param_2[0x48] = iVar4;
  param_2[0x6b] = (int)(param_2 + 0x6a);
  iVar7 = param_2[0x46];
  local_34 = (int *)FT_Stream_Seek(param_1,iVar6);
  if (local_34 != (int *)0x0) {
    return local_34;
  }
  iVar9 = FT_Stream_EnterFrame(param_1,iVar7);
  if (iVar9 != 0) {
    return (int *)iVar9;
  }
  puVar16 = *(undefined1 **)(param_1 + 0x20);
  pbVar19 = puVar16 + iVar7;
  pbVar14 = puVar16 + 0xf;
  param_2[0x6d] = (int)puVar16;
  if (pbVar14 <= pbVar19) {
    param_2[0x4a] = (uint)CONCAT11(*puVar16,puVar16[1]);
    param_2[0x4b] = (uint)CONCAT11(puVar16[2],puVar16[3]);
    param_2[0x4c] = (uint)CONCAT11(puVar16[4],puVar16[5]);
    param_2[0x4d] = (int)CONCAT11(puVar16[6],puVar16[7]);
    param_2[0x4e] = (int)CONCAT11(puVar16[8],puVar16[9]);
    param_2[0x4f] = (int)CONCAT11(puVar16[10],puVar16[0xb]);
    param_2[0x50] = (int)CONCAT11(puVar16[0xc],puVar16[0xd]);
    bVar1 = puVar16[0xe];
    param_2[0x51] = (uint)bVar1;
    if ((bVar1 & 4) == 0) {
      pbVar14 = puVar16 + 0x11;
      if (pbVar19 < pbVar14) goto LAB_000353d0;
      param_2[0x52] = (int)CONCAT11(puVar16[0xf],puVar16[0x10]);
    }
    pbVar18 = pbVar14;
    if ((int)((uint)bVar1 << 0x18) < 0) {
      pbVar18 = pbVar14 + 1;
      if (pbVar19 < pbVar18) {
LAB_0003583e:
        piVar11 = (int *)0x8;
LAB_00035840:
        local_34 = piVar11;
        goto LAB_000353d4;
      }
      local_4c = &DAT_000749ac;
      local_40 = FUN_00033a48 + 1;
      local_34 = (int *)0x0;
      for (uVar5 = (uint)*pbVar14; uVar5 != 0; uVar5 = uVar5 - 1) {
        pbVar14 = pbVar18 + 2;
        if (pbVar19 < pbVar14) goto LAB_0003583e;
        pbVar15 = pbVar18 + 1;
        pbVar18 = pbVar14 + *pbVar18;
        if (pbVar19 < pbVar18) goto LAB_0003583e;
        pcVar17 = local_40;
        puVar12 = local_4c;
        do {
          if ((uint)*pbVar15 == *puVar12) {
            piVar11 = (int *)(*pcVar17)(pbVar14,pbVar18,param_2 + 0x48);
            if (piVar11 != (int *)0x0) goto LAB_00035840;
            break;
          }
          pcVar17 = (code *)puVar12[3];
          puVar12 = puVar12 + 2;
        } while (pcVar17 != (code *)0x0);
      }
    }
    local_34 = (int *)0x0;
    pbVar14 = pbVar18 + 3;
    if (pbVar14 <= pbVar19) {
      local_4c = (uint *)((uint)pbVar18[1] << 8 | (uint)*pbVar18 << 0x10 | (uint)pbVar18[2]);
      if (local_4c != (uint *)0x0) {
        pbVar18 = pbVar14 + (int)local_4c;
        if (pbVar19 < pbVar18) goto LAB_000353d0;
        for (; ((pbVar14 + 4 <= pbVar18 && (uVar5 = (uint)CONCAT11(*pbVar14,pbVar14[1]), 3 < uVar5))
               && (uVar5 <= local_4c)); pbVar14 = pbVar14 + uVar5) {
          sVar3 = CONCAT11(pbVar14[2],pbVar14[3]);
          if (sVar3 == 2) {
            if (pbVar14 + 0x24 <= pbVar14 + uVar5) {
              param_2[0x53] = (int)CONCAT11(pbVar14[0xe],pbVar14[0xf]);
              param_2[0x54] = (int)CONCAT11(pbVar14[0x10],pbVar14[0x11]);
              param_2[0x55] = (int)CONCAT11(pbVar14[0x12],pbVar14[0x13]);
            }
          }
          else {
            if (sVar3 == 3) {
              piVar11 = param_2 + 0x5e;
            }
            else {
              if (sVar3 != 1) goto LAB_00035372;
              piVar11 = param_2 + 0x5d;
            }
            local_34 = (int *)FUN_00033db8(pbVar14 + 4,uVar5 - 4,iVar4,piVar11);
            if (local_34 != (int *)0x0) {
              return local_34;
            }
          }
LAB_00035372:
          local_4c = (uint *)((int)local_4c - uVar5);
          if (local_4c == (uint *)0x0) break;
        }
        pbVar14 = pbVar18;
      }
      pbVar18 = pbVar14 + 1;
      if (pbVar18 <= pbVar19) {
        uVar5 = (uint)*pbVar14;
        pbVar14 = pbVar18 + uVar5 * 2;
        param_2[0x62] = uVar5;
        if (pbVar14 <= pbVar19) {
          iVar7 = ft_mem_realloc(iVar4,4,0,uVar5,0,&local_34);
          param_2[99] = iVar7;
          if (local_34 != (int *)0x0) goto LAB_000353d4;
          for (uVar8 = 0; uVar8 < uVar5; uVar8 = uVar8 + 1) {
            *(int *)(iVar7 + uVar8 * 4) = (int)CONCAT11(*pbVar18,pbVar18[1]);
            pbVar18 = pbVar18 + 2;
          }
          pbVar18 = pbVar14 + 8;
          if (pbVar18 <= pbVar19) {
            iVar7 = *(int *)(param_1 + 0x20);
            param_2[100] = (uint)*pbVar14;
            param_2[0x65] = (uint)pbVar14[1];
            param_2[0x59] = (uint)CONCAT11(pbVar14[2],pbVar14[3]);
            param_2[0x56] = (uint)CONCAT11(pbVar14[4],pbVar14[5]);
            uVar5 = (uint)CONCAT11(pbVar14[6],pbVar14[7]);
            param_2[0x66] = uVar5;
            param_2[0x67] = (int)(pbVar18 + (iVar6 - iVar7));
            puVar12 = (uint *)ft_mem_realloc(iVar4,0x10,0,uVar5,0,&local_34);
            param_2[0x68] = (int)puVar12;
            if (local_34 != (int *)0x0) goto LAB_000353d4;
            if ((bVar1 & 2) == 0) {
              iVar4 = 4;
            }
            else {
              iVar4 = 5;
            }
            if ((bVar1 & 4) != 0) {
              iVar4 = iVar4 + 2;
            }
            if ((bVar1 & 8) != 0) {
              iVar4 = iVar4 + 1;
            }
            if ((bVar1 & 0x10) != 0) {
              iVar4 = iVar4 + 1;
            }
            if ((bVar1 & 0x20) != 0) {
              iVar4 = iVar4 + 1;
            }
            if (pbVar18 + iVar4 * uVar5 <= pbVar19) {
              for (uVar8 = 0; uVar8 < uVar5; uVar8 = uVar8 + 1) {
                if ((bVar1 & 2) == 0) {
                  pbVar19 = pbVar18 + 1;
                  uVar13 = (uint)*pbVar18;
                }
                else {
                  pbVar19 = pbVar18 + 2;
                  uVar13 = (uint)CONCAT11(*pbVar18,pbVar18[1]);
                }
                *puVar12 = uVar13;
                if ((bVar1 & 4) == 0) {
                  uVar13 = param_2[0x52];
                }
                else {
                  uVar13 = (uint)CONCAT11(*pbVar19,pbVar19[1]);
                  pbVar19 = pbVar19 + 2;
                }
                puVar12[1] = uVar13;
                if ((bVar1 & 8) != 0) {
                  pbVar19 = pbVar19 + 1;
                }
                if ((bVar1 & 0x10) == 0) {
                  pbVar14 = pbVar19 + 1;
                  uVar13 = (uint)*pbVar19;
                }
                else {
                  pbVar14 = pbVar19 + 2;
                  uVar13 = (uint)CONCAT11(*pbVar19,pbVar19[1]);
                }
                puVar12[2] = uVar13;
                if ((bVar1 & 0x20) == 0) {
                  pbVar18 = pbVar14 + 2;
                  uVar13 = (uint)CONCAT11(*pbVar14,pbVar14[1]);
                }
                else {
                  pbVar18 = pbVar14 + 3;
                  uVar13 = (uint)pbVar14[1] << 8 | (uint)*pbVar14 << 0x10 | (uint)pbVar14[2];
                }
                puVar12[3] = uVar13;
                puVar12 = puVar12 + 4;
              }
              goto LAB_000353d4;
            }
          }
        }
      }
    }
  }
LAB_000353d0:
  local_34 = (int *)0x8;
LAB_000353d4:
  FT_Stream_ExitFrame(param_1);
  iVar4 = FT_Stream_Pos(param_1);
  local_38 = local_34;
  param_2[0x6c] = iVar4;
  param_2[0x6d] = 0;
  if (local_34 == (int *)0x0) {
    iVar4 = param_2[0x66];
    param_2[1] = param_3;
    param_2[2] = 1;
    param_2[4] = iVar4 + 1;
    if (iVar4 != 0) {
      iVar7 = param_2[0x68];
      iVar6 = 0;
      do {
        piVar11 = (int *)(iVar7 + 0xc);
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 0x10;
        if (*piVar11 != 0) {
          iVar4 = param_2[0x5f];
          goto LAB_00035426;
        }
      } while (iVar4 != iVar6);
    }
    iVar4 = param_2[0x5f];
    if (iVar4 == 0) {
      local_34 = (int *)0x3;
    }
    else {
      param_2[2] = 0;
LAB_00035426:
      uVar5 = param_2[2];
      uVar8 = param_2[0x51];
      if ((uVar8 & 4) == 0) {
        uVar5 = uVar5 | 4;
        param_2[2] = uVar5;
      }
      if ((uVar8 & 1) == 0) {
        uVar5 = uVar5 | 0x10;
      }
      else {
        uVar5 = uVar5 | 0x20;
      }
      param_2[2] = uVar5;
      if (iVar4 != 0) {
        param_2[2] = uVar5 | 2;
      }
      if (param_2[0x69] != 0) {
        param_2[2] = param_2[2] | 0x40;
      }
      param_2[5] = param_2[0x5d];
      if (param_2[0x5d] == 0) {
        param_2[5] = param_2[0x5c];
      }
      param_2[6] = param_2[0x5e];
      param_2[7] = 0;
      param_2[8] = 0;
      iVar6 = (int)((ulonglong)((param_2[0x4b] & 0xffffU) * 0xc) * 0xcccccccd >> 0x20) << 0xd;
      param_2[0xd] = param_2[0x4d];
      param_2[0xe] = param_2[0x4e];
      param_2[0xf] = param_2[0x4f];
      param_2[0x10] = param_2[0x50];
      sVar3 = (short)param_2[0x4e];
      local_58 = (short)param_2[0x50];
      *(short *)(param_2 + 0x12) = sVar3;
      *(short *)(param_2 + 0x11) = (short)param_2[0x4b];
      *(short *)((int)param_2 + 0x46) = local_58;
      if (iVar6 >> 0x10 < (int)local_58 - (int)sVar3) {
        *(short *)((int)param_2 + 0x4a) = local_58 - sVar3;
      }
      else {
        *(short *)((int)param_2 + 0x4a) = (short)((uint)iVar6 >> 0x10);
      }
      if (iVar4 != 0) {
        puVar10 = (undefined2 *)
                  ft_mem_realloc(*(undefined4 *)(param_2[0x1a] + 0x1c),0x10,0,iVar4,0,&local_38);
        param_2[8] = (int)puVar10;
        if (local_38 != (int *)0x0) {
          return local_38;
        }
        iVar6 = 0;
        piVar11 = (int *)param_2[0x61];
        do {
          iVar9 = piVar11[1];
          iVar6 = iVar6 + 1;
          iVar7 = *piVar11;
          *puVar10 = (short)iVar9;
          iVar9 = iVar9 << 6;
          puVar10[1] = (short)iVar7;
          *(int *)(puVar10 + 2) = iVar9;
          *(int *)(puVar10 + 4) = iVar7 << 6;
          *(int *)(puVar10 + 6) = iVar9;
          piVar11 = piVar11 + 9;
          puVar10 = puVar10 + 8;
        } while (iVar4 != iVar6);
        uVar8 = param_2[0x51];
        param_2[7] = iVar4;
      }
      if ((uVar8 & 4) == 0) {
        *(short *)(param_2 + 0x13) = (short)param_2[0x52];
      }
      else {
        iVar7 = param_2[0x68];
        iVar4 = 0;
        for (iVar6 = param_2[0x66]; iVar6 != 0; iVar6 = iVar6 + -1) {
          piVar11 = (int *)(iVar7 + 4);
          iVar7 = iVar7 + 0x10;
          if (iVar4 < *piVar11) {
            iVar4 = *piVar11;
          }
        }
        *(short *)(param_2 + 0x13) = (short)iVar4;
      }
      *(undefined2 *)((int)param_2 + 0x4e) = *(undefined2 *)((int)param_2 + 0x4a);
      *(ushort *)(param_2 + 0x14) = -(*(ushort *)(param_2 + 0x11) / 10);
      local_30 = 0x756e6963;
      *(ushort *)((int)param_2 + 0x52) = *(ushort *)(param_2 + 0x11) / 0x1e;
      local_2c = 0x10003;
      local_34 = param_2;
      local_34 = (int *)FT_CMap_New(pfr_cmap_class_rec,0,&local_34);
      if (param_2[0x69] != 0) {
        param_2[2] = param_2[2] | 0x40;
      }
    }
  }
  return local_34;
}
