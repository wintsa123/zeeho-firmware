// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc、FT_Stream_Seek、FT_Stream_EnterFrame、FT_Stream_GetUShort、FUN_00021a80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022fc4
// 地址：0x22fc4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00022fc4(int param_1,uint param_2,int *param_3,uint param_4)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  void *__dest;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  ushort *puVar10;
  short *psVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  short *psVar25;
  int local_6c;
  uint local_68;
  ushort *local_60;
  ushort *local_48;
  int local_34;
  uint local_30;
  uint local_2c [2];

  puVar17 = *(uint **)(param_1 + 0x2a4);
  piVar18 = *(int **)(param_1 + 0x68);
  local_2c[0] = 0;
  iVar24 = piVar18[7];
  iVar21 = 6;
  if (*(char *)(param_1 + 0x2a0) != '\0' && puVar17 != (uint *)0x0) {
    iVar3 = ft_mem_realloc(iVar24,8,0,param_4,0,&local_34);
    iVar21 = local_34;
    if (((local_34 == 0) && (uVar13 = puVar17[8], *param_3 = iVar3, param_2 < uVar13)) &&
       (iVar22 = param_2 * 4 + 4,
       *(int *)(puVar17[9] + param_2 * 4) != *(int *)(puVar17[9] + iVar22))) {
      local_34 = FT_Stream_Seek(piVar18);
      if ((local_34 == 0) &&
         (local_34 = FT_Stream_EnterFrame
                               (piVar18,*(int *)(puVar17[9] + iVar22) -
                                        *(int *)(puVar17[9] + param_2 * 4)), local_34 == 0)) {
        iVar21 = piVar18[8];
        iVar22 = *piVar18;
        __dest = (void *)ft_mem_realloc(iVar24,4,0,*puVar17,0,&local_34);
        if ((local_34 == 0) &&
           ((iVar4 = ft_mem_realloc(iVar24,4,0,*puVar17,0,&local_34), local_34 == 0 &&
            (iVar5 = ft_mem_realloc(iVar24,4,0,*puVar17,0,&local_34), local_34 == 0)))) {
          uVar13 = FT_Stream_GetUShort(piVar18);
          local_6c = FT_Stream_GetUShort(piVar18);
          local_6c = (iVar21 - iVar22) + local_6c;
          if ((int)(uVar13 << 0x10) < 0) {
            iVar21 = *piVar18;
            iVar22 = piVar18[8];
            piVar18[8] = local_6c + iVar21;
            local_48 = (ushort *)FUN_00021a80(piVar18,local_2c);
            local_6c = piVar18[8];
            piVar18[8] = (iVar22 - iVar21) + *piVar18;
            local_6c = local_6c - *piVar18;
          }
          else {
            local_48 = (ushort *)0x0;
          }
          if ((uVar13 & 0xfff) != 0) {
            local_60 = (ushort *)0x0;
            local_68 = 0;
            do {
              iVar21 = FT_Stream_GetUShort(piVar18);
              uVar8 = FT_Stream_GetUShort(piVar18);
              if ((int)(uVar8 << 0x10) < 0) {
                if (*puVar17 != 0) {
                  uVar20 = 0;
                  piVar23 = (int *)((int)__dest + -4);
                  do {
                    uVar20 = uVar20 + 1;
                    sVar2 = FT_Stream_GetUShort(piVar18);
                    uVar15 = *puVar17;
                    piVar23 = piVar23 + 1;
                    *piVar23 = (int)sVar2 << 2;
                  } while (uVar20 < uVar15);
                }
              }
              else {
                if (puVar17[6] <= (uVar8 & 0xfff)) {
                  local_34 = 8;
                  break;
                }
                memcpy(__dest,(void *)(*puVar17 * 4 * (uVar8 & 0xfff) + puVar17[7]),*puVar17 * 4);
              }
              if (((int)(uVar8 << 0x11) < 0) && (*puVar17 != 0)) {
                uVar20 = 0;
                piVar23 = (int *)(iVar4 + -4);
                do {
                  uVar20 = uVar20 + 1;
                  sVar2 = FT_Stream_GetUShort(piVar18);
                  uVar15 = *puVar17;
                  piVar23 = piVar23 + 1;
                  *piVar23 = (int)sVar2 << 2;
                } while (uVar20 < uVar15);
                if (uVar15 != 0) {
                  uVar20 = 0;
                  piVar23 = (int *)(iVar5 + -4);
                  do {
                    uVar20 = uVar20 + 1;
                    sVar2 = FT_Stream_GetUShort(piVar18);
                    uVar15 = *puVar17;
                    piVar23 = piVar23 + 1;
                    *piVar23 = (int)sVar2 << 2;
                  } while (uVar20 < uVar15);
                }
              }
              iVar22 = FUN_00022efc(puVar17,puVar17 + 1,uVar8,__dest,iVar4,iVar5);
              if (iVar22 != 0) {
                iVar14 = *piVar18;
                iVar12 = piVar18[8];
                if ((int)(uVar8 << 0x12) < 0) {
                  piVar18[8] = iVar14 + local_6c;
                  puVar10 = (ushort *)FUN_00021a80(piVar18,&local_30);
                  local_60 = puVar10;
                }
                else {
                  local_30 = local_2c[0];
                  puVar10 = local_48;
                }
                uVar8 = local_30;
                if (local_30 == 0) {
                  uVar8 = param_4;
                }
                iVar6 = FUN_00021b94(piVar18,uVar8);
                uVar8 = local_30;
                if (local_30 == 0) {
                  uVar8 = param_4;
                }
                iVar7 = FUN_00021b94(piVar18,uVar8);
                if (iVar7 != 0 && (puVar10 != (ushort *)0x0 && iVar6 != 0)) {
                  if (puVar10 == (ushort *)0xffffffff) {
                    if (param_4 != 0) {
                      psVar25 = (short *)(iVar6 + -2);
                      psVar11 = (short *)(iVar7 + -2);
                      uVar8 = 0;
                      do {
                        psVar25 = psVar25 + 1;
                        lVar1 = (longlong)iVar22 * (longlong)(int)*psVar25 +
                                (ulonglong)
                                ((int)((longlong)iVar22 * (longlong)(int)*psVar25 >> 0x3f) + 0x8000)
                        ;
                        psVar11 = psVar11 + 1;
                        sVar2 = *psVar11;
                        *(uint *)(iVar3 + uVar8 * 8) =
                             *(int *)(iVar3 + uVar8 * 8) +
                             ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
                        lVar1 = (longlong)iVar22 * (longlong)(int)sVar2 +
                                (ulonglong)
                                ((int)((longlong)iVar22 * (longlong)(int)sVar2 >> 0x3f) + 0x8000);
                        *(uint *)(iVar3 + 4 + uVar8 * 8) =
                             ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) +
                             *(int *)(iVar3 + 4 + uVar8 * 8);
                        uVar8 = uVar8 + 1;
                      } while (param_4 != uVar8);
                    }
                  }
                  else if (local_30 != 0) {
                    iVar16 = 0;
                    puVar10 = local_60;
                    do {
                      puVar9 = puVar10 + 1;
                      uVar8 = (uint)*puVar10;
                      if (uVar8 < param_4) {
                        lVar1 = (longlong)iVar22 * (longlong)(int)*(short *)(iVar6 + iVar16 * 2);
                        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
                        iVar19 = iVar3 + uVar8 * 8;
                        *(uint *)(iVar3 + uVar8 * 8) =
                             *(int *)(iVar3 + uVar8 * 8) +
                             ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
                        lVar1 = (longlong)iVar22 * (longlong)(int)*(short *)(iVar7 + iVar16 * 2);
                        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
                        *(uint *)(iVar19 + 4) =
                             *(int *)(iVar19 + 4) +
                             ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
                      }
                      iVar16 = iVar16 + 1;
                      puVar10 = puVar9;
                    } while (local_60 + local_30 != puVar9);
                  }
                }
                if (local_60 != (ushort *)0xffffffff) {
                  ft_mem_free(iVar24,local_60);
                  local_60 = (ushort *)0x0;
                }
                ft_mem_free(iVar24,iVar6);
                ft_mem_free(iVar24,iVar7);
                piVar18[8] = *piVar18 + (iVar12 - iVar14);
              }
              local_6c = local_6c + iVar21;
              local_68 = local_68 + 1;
            } while (local_68 != (uVar13 & 0xfff));
          }
          ft_mem_free(iVar24,__dest);
          ft_mem_free(iVar24,iVar4);
          ft_mem_free(iVar24,iVar5);
        }
        FT_Stream_ExitFrame(piVar18);
        if (local_34 == 0) {
          return 0;
        }
      }
      ft_mem_free(iVar24,iVar3);
      *param_3 = 0;
      iVar21 = local_34;
    }
  }
  return iVar21;
}
