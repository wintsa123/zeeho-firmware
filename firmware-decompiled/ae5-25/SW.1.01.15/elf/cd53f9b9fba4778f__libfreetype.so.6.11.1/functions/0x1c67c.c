// 功能：实现 FT_Open_Face：初始化、分配或创建对象并建立所需关联；调用 FT_Stream_New、FUN_0001afcc、ft_mem_alloc、FT_List_Add、FT_New_GlyphSlot，使用字符串 "truetype"，并访问全局量 LAB_0001c8ac，根据条件分支处理。
// 名称：FT_Open_Face
// 地址：0x1c67c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_Open_Face(undefined4 *param_1,uint *param_2,uint param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  short *psVar8;
  short *psVar9;
  short *psVar10;
  undefined4 *puVar11;
  undefined4 *puVar13;
  undefined4 *puVar12;
  uint *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined4 local_144;
  undefined4 local_13c;
  uint local_120;
  int local_11c;
  int local_118;
  undefined4 local_114;
  undefined4 local_110 [3];
  uint local_104;
  uint uStack_f4;
  uint local_f0 [9];
  undefined4 local_cc [9];
  undefined4 local_a8;
  char local_69;
  char local_5e;
  char local_56;
  uint local_55;

  uVar5 = ~param_3 >> 0x1f;
  if (param_4 != (int *)0x0) {
    uVar5 = 0;
  }
  if (param_2 == (uint *)0x0) {
    uVar5 = 1;
  }
  local_11c = 0;
  local_118 = 0;
  if (uVar5 != 0) {
    return 6;
  }
  if (((*param_2 & 2) == 0) || (param_2[4] == 0)) {
    local_144 = 0;
  }
  else {
    local_144 = 1;
  }
  uVar5 = FT_Stream_New(param_1,param_2,&local_11c);
  local_120 = uVar5;
  if (uVar5 == 0) {
    local_13c = *param_1;
    if (((int)(*param_2 << 0x1c) < 0) &&
       (puVar15 = (undefined4 *)param_2[5], puVar15 != (undefined4 *)0x0)) {
      if (*(int *)*puVar15 << 0x1f < 0) {
        if ((int)(*param_2 << 0x1b) < 0) {
          uVar5 = param_2[6];
          uVar7 = param_2[7];
        }
        else {
          uVar7 = 0;
          uVar5 = 0;
        }
        local_120 = FUN_0001afcc(puVar15,&local_11c,local_144,param_3,uVar5,uVar7,&local_118);
        if (local_120 == 0) {
LAB_0001c8ac:
          iVar4 = ft_mem_alloc(local_13c,0xc,&local_120);
          if (local_120 == 0) {
            *(int *)(iVar4 + 8) = local_118;
            FT_List_Add(*(int *)(local_118 + 0x60) + 0x10,iVar4);
            if (-1 < (int)param_3) {
              local_120 = FT_New_GlyphSlot(local_118,0);
              if ((local_120 != 0) || (local_120 = FT_New_Size(local_118,&local_a8), local_120 != 0)
                 ) goto LAB_0001c9e4;
              *(undefined4 *)(local_118 + 0x58) = local_a8;
            }
            iVar4 = *(int *)(local_118 + 8);
            if (iVar4 << 0x1f < 0) {
              if (*(short *)(local_118 + 0x4a) < 0) {
                *(short *)(local_118 + 0x4a) = -*(short *)(local_118 + 0x4a);
              }
              if (-1 < iVar4 << 0x1a) {
                *(undefined2 *)(local_118 + 0x4e) = *(undefined2 *)(local_118 + 0x4a);
              }
            }
            if ((iVar4 << 0x1e < 0) && (iVar4 = *(int *)(local_118 + 0x1c), 0 < iVar4)) {
              psVar8 = *(short **)(local_118 + 0x20);
              psVar9 = psVar8;
              do {
                psVar10 = psVar9 + 8;
                if (*psVar9 < 0) {
                  *psVar9 = -*psVar9;
                }
                if (*(int *)(psVar9 + 4) < 0) {
                  *(int *)(psVar9 + 4) = (int)(short)-(short)*(int *)(psVar9 + 4);
                }
                if (*(int *)(psVar9 + 6) < 0) {
                  *(int *)(psVar9 + 6) = -*(int *)(psVar9 + 6);
                }
                psVar9 = psVar10;
              } while (psVar8 + iVar4 * 8 != psVar10);
            }
            puVar15 = *(undefined4 **)(local_118 + 0x80);
            *puVar15 = 0x10000;
            puVar15[0xe] = 1;
            puVar15[3] = 0x10000;
            puVar15[1] = 0;
            puVar15[2] = 0;
            puVar15[4] = 0;
            puVar15[5] = 0;
            if (param_4 != (int *)0x0) {
              *param_4 = local_118;
              return local_120;
            }
LAB_0001c9e4:
            FT_Done_Face(local_118);
            return local_120;
          }
          if (iVar4 != 0) goto LAB_0001c9e4;
          goto joined_r0x0001c832;
        }
      }
      else {
        local_120 = 0x20;
      }
      FT_Stream_Free(local_11c,local_144);
      goto joined_r0x0001c832;
    }
    puVar11 = param_1 + 5;
    iVar4 = param_1[4];
    local_120 = 0xb;
    if (puVar11 < puVar11 + iVar4) {
      puVar6 = (undefined4 *)0x0;
      puVar12 = puVar11;
      do {
        puVar13 = puVar12 + 1;
        puVar15 = (undefined4 *)*puVar12;
        if (*(int *)*puVar15 << 0x1f < 0) {
          if ((*param_2 & 0x10) == 0) {
            uVar7 = 0;
            uVar5 = 0;
          }
          else {
            uVar5 = param_2[6];
            uVar7 = param_2[7];
          }
          uVar5 = FUN_0001afcc(puVar15,&local_11c,local_144,param_3,uVar5,uVar7,&local_118);
          local_120 = uVar5;
          if (uVar5 == 0) goto LAB_0001c8ac;
          iVar3 = strcmp(*(char **)(*(int *)*puVar12 + 8),"truetype");
          uVar7 = uVar5 & 0xff;
          if ((iVar3 == 0) && (uVar7 == 0x8e)) {
            iVar3 = FT_Stream_Seek(local_11c,0);
            if (iVar3 != 0) {
              uVar7 = local_120 & 0xff;
              uVar5 = local_120;
              goto LAB_0001c7ea;
            }
            uVar5 = FUN_0001cc04(param_1,local_11c,param_3,param_4);
            local_120 = uVar5;
            if (uVar5 == 0) goto LAB_0001c9ae;
            uVar7 = uVar5 & 0xff;
          }
          if (uVar7 != 2) {
            goto LAB_0001c7ea;
          }
          puVar6 = puVar15;
        }
        puVar12 = puVar13;
      } while (puVar13 < puVar11 + iVar4);
      uVar7 = local_120 & 0xff;
      uVar5 = local_120;
      puVar15 = puVar6;
      goto LAB_0001c7ea;
    }
    puVar15 = (undefined4 *)0x0;
  }
  else {
    uVar7 = uVar5 & 0xff;
    puVar15 = (undefined4 *)0x0;
    local_13c = 0;
LAB_0001c7ea:
    iVar4 = local_11c;
    if ((uVar5 & 0xfb) == 0x51 || uVar7 == 2) {
      if (local_11c == 0) {
        if ((int)(*param_2 << 0x1d) < 0) goto LAB_0001c9f8;
        local_120 = 0x55;
      }
      else {
        uVar5 = FT_Stream_Seek(local_11c,0);
        if ((uVar5 == 0) && (uVar5 = FT_Stream_Read(iVar4,&local_a8,0x80), uVar5 == 0)) {
          if (((char)local_a8 == '\0' && local_5e == '\0') && local_56 == '\0') {
            if (((local_a8._1_1_ - 1 < 0x21) && (local_69 == '\0')) &&
               (*(char *)((int)local_cc + local_a8._1_1_ + 0x26) == '\0')) {
              uVar5 = FUN_0001cdd8(param_1,iVar4,
                                   ((local_55 << 0x18 | (local_55 >> 8 & 0xff) << 0x10 |
                                     (local_55 >> 0x10 & 0xff) << 8 | local_55 >> 0x18) + 0x7f &
                                   0xffffff80) + 0x80,param_3,param_4);
              goto LAB_0001c80c;
            }
          }
LAB_0001c890:
          uVar5 = FUN_0001cdd8(param_1,iVar4,0,param_3,param_4);
          uVar7 = uVar5 & 0xff;
        }
        else {
LAB_0001c80c:
          uVar7 = uVar5 & 0xff;
          if (uVar7 == 2) goto LAB_0001c890;
        }
        if (uVar7 == 0x55 || uVar7 == 2) {
          if ((int)(*param_2 << 0x1d) < 0) {
LAB_0001c9f8:
            uVar16 = *param_1;
            local_114 = 0;
            FT_Raccess_Guess(param_1,iVar4,param_2[3],local_f0,local_cc,&local_a8);
            bVar2 = false;
            iVar4 = 0;
            uVar5 = 2;
            bVar1 = false;
LAB_0001ca58:
            if ((&local_a8)[iVar4] == 0) {
              local_110[0] = 4;
              local_104 = local_f0[iVar4];
              if (local_104 == 0) {
                local_104 = param_2[3];
              }
              uVar5 = FT_Stream_New(param_1,local_110,&local_114);
              if ((bVar1) && ((uVar5 & 0xff) == 0x51)) {
                bVar2 = bVar1;
              }
              else if (uVar5 == 0) {
                uVar5 = FUN_0001cdd8(param_1,local_114,local_cc[iVar4],param_3,param_4);
                FT_Stream_Free(local_114,0);
                if (uVar5 == 0) goto LAB_0001c986;
                if (bVar1) {
                  bVar2 = bVar1;
                }
              }
            }
            do {
              iVar4 = iVar4 + 1;
              if (iVar4 == 9) goto LAB_0001c986;
              if (1 < *(int *)(ft_raccess_guess_table + iVar4 * 8 + 4) - 3U) {
                bVar1 = false;
                goto LAB_0001ca58;
              }
            } while (bVar2);
            bVar1 = true;
            goto LAB_0001ca58;
          }
          local_120 = uVar5;
          if (uVar5 == 0) goto LAB_0001c9ae;
          if (uVar7 == 2) goto LAB_0001c9d0;
        }
        else {
          local_120 = uVar5;
          if (uVar5 == 0) {
LAB_0001c9ae:
            FT_Stream_Free(local_11c,local_144);
            return local_120;
          }
        }
      }
    }
  }
LAB_0001c826:
  FT_Stream_Free(local_11c,local_144);
joined_r0x0001c832:
  if (local_118 != 0) {
    FUN_0001c59c(local_13c,local_118,puVar15);
  }
  return local_120;
LAB_0001c986:
  puVar14 = &uStack_f4;
  do {
    puVar14 = puVar14 + 1;
    if (*puVar14 != 0) {
      ft_mem_free(uVar16);
      *puVar14 = 0;
    }
  } while (puVar14 != local_f0 + 8);
  if (uVar5 == 0) {
    local_120 = 0;
    goto LAB_0001c9ae;
  }
LAB_0001c9d0:
  local_120 = 2;
  goto LAB_0001c826;
}
