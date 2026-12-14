// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_malloc、av_get_channel_layout_nb_channels、av_realloc_array、av_freep，操作全局量 LAB_0003fc10、LAB_0003fae4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003f9a4
// 地址：0x3f9a4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int * FUN_0003f9a4(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  int *extraout_r12;
  uint *puVar20;
  int *piVar21;
  int *piVar22;
  int *local_38;
  int *local_34 [2];
  int *local_2c [2];

  uVar11 = (uint)*(byte *)(param_1 + 2) + (uint)*(byte *)((int)param_1 + 9);
  uVar6 = (uint)*(byte *)(param_2 + 2) + (uint)*(byte *)((int)param_2 + 9);
  local_2c[0] = (int *)0x0;
  if (param_1 == param_2) {
    return param_2;
  }
  if (uVar11 < uVar6) {
    uVar16 = uVar6;
    uVar6 = uVar11;
    local_38 = param_1;
    local_34[0] = param_2;
  }
  else {
    local_38 = param_2;
    local_34[0] = param_1;
    if (uVar11 == 0) {
      iVar18 = param_1[1];
      iVar3 = param_2[1];
      piVar1 = (int *)av_mallocz(0x14);
      local_2c[0] = piVar1;
      if (piVar1 == (int *)0x0) goto LAB_0003fc10;
      if ((uint)(iVar3 + iVar18) < 0xfffffff) {
        iVar18 = av_malloc((iVar3 + iVar18) * 8);
        *piVar1 = iVar18;
        if (iVar18 != 0) {
          iVar3 = local_34[0][1];
          iVar18 = 0;
          if (0 < iVar3) {
            puVar20 = (uint *)*local_34[0] + iVar3 * 2;
            puVar8 = (uint *)*local_34[0];
            do {
              while( true ) {
                puVar12 = puVar8 + 2;
                uVar6 = *puVar8;
                uVar11 = puVar8[1];
                if (((-1 < (int)uVar11) || ((uVar6 & 0x7fffffff) == 0)) && (0 < local_38[1])) break;
LAB_0003fae4:
                puVar8 = puVar12;
                if (puVar20 == puVar12) goto LAB_0003fb4a;
              }
              puVar5 = (uint *)*local_38 + local_38[1] * 2;
              puVar13 = (uint *)*local_38;
              iVar17 = iVar18;
              do {
                puVar7 = puVar13 + 2;
                puVar15 = puVar7;
                if (puVar13[1] != uVar11 || *puVar13 != uVar6) {
                  do {
                    iVar18 = iVar17;
                    if (puVar5 == puVar15) goto LAB_0003fae4;
                    puVar7 = puVar15 + 2;
                    uVar16 = *puVar15;
                    puVar13 = puVar15 + 1;
                    puVar15 = puVar7;
                  } while (*puVar13 != uVar11 || uVar16 != uVar6);
                }
                iVar18 = iVar17 + 1;
                puVar13 = (uint *)(*local_2c[0] + iVar17 * 8);
                *puVar13 = uVar6;
                puVar13[1] = uVar11;
                uVar6 = 0;
                puVar7[-0xffffffff00000002] = 0;
                puVar7[-0xffffffff00000001] = 0;
                uVar11 = 0;
                puVar8[0] = 0;
                puVar8[1] = 0;
                puVar13 = puVar7;
                iVar17 = iVar18;
              } while (puVar5 != puVar7);
              puVar8 = puVar12;
            } while (puVar20 != puVar12);
          }
LAB_0003fb4a:
          iVar17 = 2;
          do {
            piVar1 = local_34[0];
            if (0 < iVar3) {
              iVar14 = 0;
              do {
                while( true ) {
                  puVar8 = (uint *)(*piVar1 + iVar14 * 8);
                  uVar6 = *puVar8;
                  uVar11 = puVar8[1];
                  if ((uVar6 != 0 || uVar11 != 0) &&
                     ((-1 < (int)uVar11 || ((uVar6 & 0x7fffffff) == 0)))) break;
LAB_0003fb58:
                  iVar14 = iVar14 + 1;
                  if (iVar3 <= iVar14) goto LAB_0003fbe2;
                }
                iVar3 = 0x3fb85;
                iVar2 = av_get_channel_layout_nb_channels();
                iVar9 = local_38[1];
                piVar1 = extraout_r12;
                if (iVar9 < 1) {
                  piVar1 = local_34[0];
                }
                if (iVar9 < 1) {
                  iVar3 = piVar1[1];
                }
                if (iVar9 < 1) goto LAB_0003fb58;
                piVar21 = (int *)*local_38;
                piVar1 = piVar21;
                do {
                  piVar22 = piVar1 + 2;
                  if (piVar1[1] == (iVar2 >> 0x1f | 0x80000000U) && *piVar1 == iVar2) {
                    puVar4 = (undefined4 *)(*local_34[0] + iVar14 * 8);
                    puVar10 = (undefined4 *)(*local_2c[0] + iVar18 * 8);
                    iVar18 = iVar18 + 1;
                    uVar19 = puVar4[1];
                    *puVar10 = *puVar4;
                    puVar10[1] = uVar19;
                  }
                  piVar1 = piVar22;
                } while (piVar21 + iVar9 * 2 != piVar22);
                iVar3 = local_34[0][1];
                iVar14 = iVar14 + 1;
                piVar1 = local_34[0];
              } while (iVar14 < iVar3);
            }
LAB_0003fbe2:
            local_34[0] = local_38;
            if (iVar17 == 1) goto LAB_0003fc20;
            iVar3 = local_38[1];
            iVar17 = 1;
            local_38 = piVar1;
          } while( true );
        }
        goto LAB_0003fbf8;
      }
      *piVar1 = 0;
      piVar1 = local_38;
      goto LAB_0003fc02;
    }
    uVar16 = uVar11;
  }
  if (uVar16 == 1 && uVar6 == 0) {
    iVar18 = local_38[1];
    if (iVar18 < 1) {
      return (int *)0x0;
    }
    puVar20 = (uint *)*local_38;
    iVar3 = 0;
    puVar8 = puVar20;
    do {
      while( true ) {
        puVar12 = puVar8 + 2;
        uVar6 = puVar8[1];
        iVar17 = iVar3 * 2;
        if ((-1 < (int)uVar6) || ((*puVar8 & 0x7fffffff) == 0)) break;
        puVar8 = puVar12;
        if (puVar20 + iVar18 * 2 == puVar12) goto LAB_0003fa18;
      }
      iVar3 = iVar3 + 1;
      puVar20[iVar17] = *puVar8;
      (puVar20 + iVar17)[1] = uVar6;
      puVar8 = puVar12;
    } while (puVar20 + iVar18 * 2 != puVar12);
LAB_0003fa18:
    if (iVar3 == 0) {
      return (int *)0x0;
    }
    local_38[1] = iVar3;
  }
  iVar18 = av_realloc_array(local_38[4],local_38[3] + local_34[0][3],4);
  if (iVar18 != 0) {
    iVar3 = local_34[0][3];
    local_38[4] = iVar18;
    if (iVar3 != 0) {
      uVar6 = 0;
      while( true ) {
        iVar3 = local_38[3];
        puVar4 = *(undefined4 **)(local_34[0][4] + uVar6 * 4);
        uVar6 = uVar6 + 1;
        *(undefined4 **)(iVar18 + iVar3 * 4) = puVar4;
        local_38[3] = iVar3 + 1;
        *puVar4 = local_38;
        if ((uint)local_34[0][3] <= uVar6) break;
        iVar18 = local_38[4];
      }
    }
    av_freep(local_34[0] + 4);
    av_freep(local_34[0]);
    av_freep(local_34);
    return local_38;
  }
LAB_0003fbf8:
  piVar1 = local_38;
  if (local_2c[0] == (int *)0x0) goto LAB_0003fc10;
  goto LAB_0003fc02;
LAB_0003fc20:
  if (0 < local_38[1]) {
    puVar20 = (uint *)*local_38 + local_38[1] * 2;
    puVar8 = (uint *)*local_38;
    do {
      while( true ) {
        puVar12 = puVar8 + 2;
        uVar6 = *puVar8;
        uVar11 = puVar8[1];
        if (((-1 < (int)uVar11) || ((uVar6 & 0x7fffffff) == 0)) || (iVar3 < 1)) break;
        puVar5 = (uint *)*piVar1;
        puVar13 = puVar5;
        while( true ) {
          if (puVar13[1] == uVar11 && *puVar13 == uVar6) {
            puVar15 = (uint *)(*local_2c[0] + iVar18 * 8);
            iVar18 = iVar18 + 1;
            *puVar15 = uVar6;
            puVar15[1] = uVar11;
          }
          if (puVar5 + iVar3 * 2 == puVar13 + 2) break;
          uVar6 = *puVar8;
          uVar11 = puVar8[1];
          puVar13 = puVar13 + 2;
        }
        puVar8 = puVar12;
        if (puVar20 == puVar12) goto LAB_0003fc8e;
      }
      puVar8 = puVar12;
    } while (puVar20 != puVar12);
  }
LAB_0003fc8e:
  local_2c[0][1] = iVar18;
  if (iVar18 != 0) {
    piVar21 = local_38 + 3;
    local_38 = piVar1;
    iVar18 = av_realloc_array(local_2c[0][4],local_2c[0][3] + *piVar21,4);
    if (iVar18 != 0) {
      iVar3 = local_34[0][3];
      local_2c[0][4] = iVar18;
      if (iVar3 != 0) {
        uVar6 = 0;
        while( true ) {
          iVar3 = local_2c[0][3];
          puVar4 = *(undefined4 **)(local_34[0][4] + uVar6 * 4);
          uVar6 = uVar6 + 1;
          *(undefined4 **)(iVar18 + iVar3 * 4) = puVar4;
          local_2c[0][3] = iVar3 + 1;
          *puVar4 = local_2c[0];
          if ((uint)local_34[0][3] <= uVar6) break;
          iVar18 = local_2c[0][4];
        }
      }
      av_freep(local_34[0] + 4);
      av_freep(local_34[0]);
      av_freep(local_34);
      iVar18 = av_realloc_array(local_2c[0][4],local_2c[0][3] + local_38[3],4);
      if (iVar18 != 0) {
        iVar3 = local_38[3];
        local_2c[0][4] = iVar18;
        if (iVar3 != 0) {
          uVar6 = 0;
          while( true ) {
            iVar3 = local_2c[0][3];
            puVar4 = *(undefined4 **)(local_38[4] + uVar6 * 4);
            uVar6 = uVar6 + 1;
            *(undefined4 **)(iVar18 + iVar3 * 4) = puVar4;
            local_2c[0][3] = iVar3 + 1;
            *puVar4 = local_2c[0];
            if ((uint)local_38[3] <= uVar6) break;
            iVar18 = local_2c[0][4];
          }
        }
        av_freep(local_38 + 4);
        av_freep(local_38);
        av_freep(&local_38);
        return local_2c[0];
      }
    }
    goto LAB_0003fbf8;
  }
LAB_0003fc02:
  local_38 = piVar1;
  av_freep(local_2c[0] + 4);
  av_freep(local_2c[0]);
LAB_0003fc10:
  av_freep(local_2c);
  return (int *)0x0;
}
