// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Stream_EnterFrame、FT_Stream_GetULong、ft_mem_realloc、FT_Stream_GetUShort、FUN_00022efc，操作全局量 LAB_00024168，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023f24
// 地址：0x23f24
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00023f24(int param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  ushort *puVar10;
  ushort *puVar9;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint *puVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  int local_34;
  undefined4 local_30;
  int local_2c [2];

  puVar23 = *(uint **)(param_1 + 0x2a4);
  iVar19 = param_2[7];
  if ((((puVar23 == (uint *)0x0) || (*(int *)(param_1 + 0x288) == 0)) ||
      (local_34 = (**(code **)(param_1 + 0x1fc))(param_1,0x63766172,param_2,&local_30),
      local_34 != 0)) || (iVar2 = FT_Stream_EnterFrame(param_2,local_30), iVar2 != 0)) {
    iVar18 = 0;
    local_34 = 0;
    iVar24 = 0;
    iVar22 = 0;
  }
  else {
    iVar14 = param_2[8];
    iVar15 = *param_2;
    local_34 = iVar2;
    iVar22 = FT_Stream_GetULong(param_2);
    iVar24 = 0;
    iVar18 = 0;
    if (iVar22 == 0x10000) {
      iVar22 = ft_mem_realloc(iVar19,4,0,*puVar23,0,&local_34);
      if (local_34 == 0) {
        iVar24 = ft_mem_realloc(iVar19,4,0,*puVar23,0,&local_34);
        if (local_34 == 0) {
          iVar18 = ft_mem_realloc(iVar19,4,0,*puVar23,0,&local_34);
          if (local_34 == 0) {
            uVar3 = FT_Stream_GetUShort(param_2);
            iVar2 = FT_Stream_GetUShort(param_2);
            iVar2 = (iVar14 - iVar15) + iVar2;
            if ((uVar3 & 0xfff) != 0) {
              uVar20 = 0;
              do {
                iVar14 = FT_Stream_GetUShort(param_2);
                uVar4 = FT_Stream_GetUShort(param_2);
                if ((uVar4 & 0x8000) == 0) {
                  if (((uVar4 & 0x4000) != 0) && ((*puVar23 & 0x7fffffff) != 0)) {
                    uVar4 = 0;
                    do {
                      uVar4 = uVar4 + 1;
                      FT_Stream_GetUShort(param_2);
                    } while (uVar4 < *puVar23 << 1);
                  }
                }
                else {
                  if (*puVar23 != 0) {
                    uVar21 = 0;
                    piVar25 = (int *)(iVar22 + -4);
                    do {
                      uVar21 = uVar21 + 1;
                      sVar1 = FT_Stream_GetUShort(param_2);
                      uVar16 = *puVar23;
                      piVar25 = piVar25 + 1;
                      *piVar25 = (int)sVar1 << 2;
                    } while (uVar21 < uVar16);
                    if (((uVar4 & 0x4000) != 0) && (uVar16 != 0)) {
                      uVar21 = 0;
                      piVar25 = (int *)(iVar24 + -4);
                      do {
                        uVar21 = uVar21 + 1;
                        sVar1 = FT_Stream_GetUShort(param_2);
                        uVar16 = *puVar23;
                        piVar25 = piVar25 + 1;
                        *piVar25 = (int)sVar1 << 2;
                      } while (uVar21 < uVar16);
                      if (uVar16 != 0) {
                        uVar21 = 0;
                        piVar25 = (int *)(iVar18 + -4);
                        do {
                          uVar21 = uVar21 + 1;
                          sVar1 = FT_Stream_GetUShort(param_2);
                          uVar16 = *puVar23;
                          piVar25 = piVar25 + 1;
                          *piVar25 = (int)sVar1 << 2;
                        } while (uVar21 < uVar16);
                      }
                    }
                  }
                  iVar15 = FUN_00022efc(puVar23,puVar23 + 1,uVar4,iVar22,iVar24,iVar18);
                  if ((iVar15 != 0) && ((uVar4 & 0x2000) != 0)) {
                    iVar17 = *param_2;
                    iVar8 = param_2[8];
                    param_2[8] = iVar17 + iVar2;
                    puVar5 = (ushort *)FUN_00021a80(param_2,local_2c);
                    iVar7 = local_2c[0];
                    if (local_2c[0] == 0) {
                      iVar7 = *(int *)(param_1 + 0x284);
                    }
                    iVar7 = FUN_00021b94(param_2,iVar7);
                    if (iVar7 == 0 || puVar5 == (ushort *)0x0) {
                      if (puVar5 != (ushort *)0xffffffff) goto LAB_00024168;
                    }
                    else if (puVar5 == (ushort *)0xffffffff) {
                      iVar26 = *(int *)(param_1 + 0x284);
                      if (iVar26 != 0) {
                        psVar11 = *(short **)(param_1 + 0x288);
                        psVar6 = (short *)(iVar7 + -2);
                        psVar12 = psVar11;
                        do {
                          psVar6 = psVar6 + 1;
                          psVar13 = psVar12 + 1;
                          *psVar12 = (short)((uint)((int)((longlong)iVar15 * (longlong)(int)*psVar6)
                                                   + (int)((longlong)iVar15 * (longlong)(int)*psVar6
                                                          >> 0x3f) + 0x8000) >> 0x10) + *psVar12;
                          psVar12 = psVar13;
                        } while (psVar11 + iVar26 != psVar13);
                      }
                    }
                    else {
                      if (local_2c[0] != 0) {
                        psVar6 = (short *)(iVar7 + -2);
                        iVar26 = *(int *)(param_1 + 0x288);
                        puVar9 = puVar5;
                        do {
                          puVar10 = puVar9 + 1;
                          psVar6 = psVar6 + 1;
                          *(short *)(iVar26 + (uint)*puVar9 * 2) =
                               (short)((uint)((int)((longlong)iVar15 * (longlong)(int)*psVar6) +
                                             (int)((longlong)iVar15 * (longlong)(int)*psVar6 >> 0x3f
                                                  ) + 0x8000) >> 0x10) +
                               *(short *)(iVar26 + (uint)*puVar9 * 2);
                          puVar9 = puVar10;
                        } while (puVar5 + local_2c[0] != puVar10);
                      }
LAB_00024168:
                      ft_mem_free(iVar19,puVar5);
                    }
                    ft_mem_free(iVar19,iVar7);
                    param_2[8] = *param_2 + (iVar8 - iVar17);
                  }
                }
                iVar2 = iVar2 + iVar14;
                uVar20 = uVar20 + 1;
              } while (uVar20 != (uVar3 & 0xfff));
            }
          }
        }
        else {
          iVar18 = 0;
        }
      }
    }
    else {
      iVar22 = 0;
      local_34 = iVar2;
    }
    FT_Stream_ExitFrame(param_2);
  }
  ft_mem_free(iVar19,iVar22);
  ft_mem_free(iVar19,iVar24);
  ft_mem_free(iVar19,iVar18);
  return local_34;
}
