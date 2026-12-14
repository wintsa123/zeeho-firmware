// 功能：实现 avpriv_do_elbg：处理相关业务逻辑；调用 av_malloc、memset、CARRY4、FUN_003e7ce4、FUN_003e85e4，操作全局量 LAB_000d8898、LAB_000d8964，根据条件分支处理，包含循环遍历。
// 名称：avpriv_do_elbg
// 地址：0xd8780
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avpriv_do_elbg(int *param_1,int param_2,uint param_3,int *param_4,uint param_5,int param_6,
                   int *param_7,int param_8)

{
  byte bVar1;
  int *piVar2;
  int *__dest;
  int *__s;
  int iVar3;
  uint uVar4;
  int extraout_r1;
  int iVar5;
  int *piVar6;
  int **ppiVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  uint extraout_r2;
  int iVar13;
  size_t __n;
  uint *puVar14;
  int iVar15;
  int extraout_r3;
  int *__src;
  int iVar16;
  uint *puVar17;
  int *__s_00;
  int iVar18;
  uint *puVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  int iVar24;
  bool bVar25;
  uint in_fpscr;
  double dVar26;
  double dVar27;
  int *local_128;
  int local_124;
  uint local_120;
  uint *local_118;
  int *local_114;
  uint *local_110;
  void *local_10c;
  uint *local_104;
  uint *local_100;
  int *local_fc;
  int *local_e8;
  undefined4 *local_d4;
  int *local_d0;
  size_t local_c4;
  uint *local_bc;
  int local_ac;
  uint local_a8;
  int local_98;
  int local_58 [2];
  int *local_50 [2];
  int local_48 [2];
  int *local_40;
  uint local_3c;
  uint local_38;
  int *local_34;
  int local_30 [3];

  if (param_3 < 0x1fffffff) {
    local_ac = av_malloc(param_3 << 2);
  }
  else {
    local_ac = 0;
  }
  if (param_5 < 0x1fffffff) {
    iVar13 = param_5 << 2;
    local_d0 = (int *)av_malloc(iVar13);
    if (param_3 < 0xfffffff) {
      local_bc = (uint *)av_malloc(param_3 << 3);
    }
    else {
      local_bc = (uint *)0x0;
    }
    local_10c = (void *)av_malloc(iVar13);
    local_118 = (uint *)av_malloc(iVar13);
    if (param_5 < 0xfffffff) {
      local_100 = (uint *)av_malloc(param_5 << 3);
    }
    else {
      local_100 = (uint *)0x0;
    }
  }
  else if (param_3 < 0xfffffff) {
    local_d0 = (int *)0x0;
    local_bc = (uint *)av_malloc(param_3 << 3);
    local_10c = (void *)0x0;
    local_118 = (uint *)0x0;
    local_100 = (uint *)0x0;
  }
  else {
    local_d0 = (int *)0x0;
    local_bc = (uint *)0x0;
    local_10c = (void *)0x0;
    local_118 = (uint *)0x0;
    local_100 = (uint *)0x0;
  }
  local_c4 = param_5 * 4;
  __n = param_2 * 4;
  if ((uint)(param_2 * 5) < 0x1fffffff) {
    local_fc = (int *)av_malloc(param_2 * 0x14);
  }
  else {
    local_fc = (int *)0x0;
  }
  __dest = local_fc + param_2;
  __s_00 = __dest + param_2;
  local_a8 = 0;
  __s = __s_00 + param_2;
  __src = __s + param_2;
  local_98 = 0x7fffffff;
  iVar13 = 0;
LAB_000d8898:
  iVar13 = iVar13 + 1;
  memset(local_118,0,local_c4);
  memset(local_10c,0,local_c4);
  local_124 = 0;
  if (0 < (int)param_3) {
    local_110 = (uint *)(param_7 + -1);
    local_120 = 0;
    local_114 = (int *)(local_ac + -4);
    local_104 = local_bc;
    piVar23 = param_1 + -1;
    local_128 = param_1;
    piVar20 = param_1 + -1;
    do {
      piVar20 = piVar20 + param_2;
      if (param_2 < 1) {
        iVar16 = 0;
      }
      else {
        piVar22 = param_4 + local_a8 * param_2 + -1;
        iVar16 = 0;
        piVar2 = piVar23;
        do {
          piVar2 = piVar2 + 1;
          piVar22 = piVar22 + 1;
          iVar16 = (*piVar2 - *piVar22) * (*piVar2 - *piVar22) + iVar16;
        } while (piVar20 != piVar2);
      }
      if (0 < (int)param_5) {
        iVar18 = 0;
        uVar21 = 0;
        do {
          if (param_2 < 1) {
            iVar8 = 0;
LAB_000d8964:
            if (iVar8 < iVar16) {
              iVar16 = iVar8;
              local_a8 = uVar21;
            }
          }
          else {
            iVar8 = piVar23[1] - *(int *)((int)param_4 + iVar18);
            iVar8 = iVar8 * iVar8;
            if (iVar8 <= iVar16) {
              piVar22 = (int *)((int)param_4 + iVar18);
              iVar3 = 0;
              piVar2 = local_128;
              do {
                iVar3 = iVar3 + 1;
                if (param_2 == iVar3) goto LAB_000d8964;
                piVar2 = piVar2 + 1;
                piVar22 = piVar22 + 1;
                iVar8 = (*piVar2 - *piVar22) * (*piVar2 - *piVar22) + iVar8;
              } while (iVar8 <= iVar16);
            }
          }
          uVar21 = uVar21 + 1;
          iVar18 = iVar18 + __n;
        } while (param_5 != uVar21);
      }
      local_128 = local_128 + param_2;
      piVar23 = piVar23 + param_2;
      uVar21 = *(uint *)((int)local_10c + local_a8 * 4);
      *local_104 = local_120;
      local_120 = local_120 + 1;
      local_124 = local_124 + iVar16;
      local_110 = local_110 + 1;
      *local_110 = local_a8;
      local_104[1] = uVar21;
      uVar21 = local_118[local_a8];
      *(uint **)((int)local_10c + local_a8 * 4) = local_104;
      local_104 = local_104 + 2;
      local_114 = local_114 + 1;
      *local_114 = iVar16;
      local_118[local_a8] = uVar21 + iVar16;
    } while (param_3 != local_120);
  }
  if (0 < (int)param_5) {
    uVar21 = 0;
    uVar4 = 0;
    puVar17 = local_118;
    puVar19 = local_100 + -2;
    do {
      while( true ) {
        puVar14 = puVar17 + 1;
        uVar9 = *puVar17;
        puVar17 = puVar14;
        if ((int)(uVar9 * param_5) <= local_124) break;
        bVar25 = CARRY4(uVar21,uVar9);
        uVar21 = uVar21 + uVar9;
        uVar4 = uVar4 + ((int)uVar9 >> 0x1f) + (uint)bVar25;
        puVar19[2] = uVar21;
        puVar19[3] = uVar4;
        puVar19 = puVar19 + 2;
        if (local_118 + param_5 == puVar14) goto LAB_000d8a08;
      }
      puVar19[2] = uVar21;
      puVar19[3] = uVar4;
      puVar19 = puVar19 + 2;
    } while (local_118 + param_5 != puVar14);
LAB_000d8a08:
    local_110 = (uint *)0x0;
    local_40 = (int *)0x0;
LAB_000d8a1a:
    piVar20 = local_40;
    uVar21 = local_118[(int)local_40];
    if (local_124 <= (int)(uVar21 * param_5)) goto LAB_000d9132;
    uVar4 = local_100[(param_5 + 0x1fffffff) * 2];
    uVar9 = (local_100 + (param_5 + 0x1fffffff) * 2)[1];
    if (uVar4 != 0 || uVar9 != 0) {
      if ((int)uVar9 < (int)(uint)(uVar4 < 0x7fffffff)) {
        uVar4 = *(uint *)(param_8 + 0x100);
        *(int *)(param_8 + (uVar4 & 0x3f) * 4) =
             *(int *)(param_8 + (uVar4 - 0x18 & 0x3f) * 4) +
             *(int *)(param_8 + (uVar4 - 0x37 & 0x3f) * 4);
        *(uint *)(param_8 + 0x100) = uVar4 + 1;
        FUN_003e7ce4();
        uVar9 = 0;
        uVar4 = extraout_r1 + 1;
        if (local_100[1] != 0 || uVar4 <= *local_100) goto LAB_000d92f6;
      }
      else {
        uVar12 = *(uint *)(param_8 + 0x100);
        iVar18 = *(int *)(param_8 + (uVar12 - 0x37 & 0x3f) * 4) +
                 *(int *)(param_8 + (uVar12 - 0x18 & 0x3f) * 4);
        *(int *)(param_8 + (uVar12 & 0x3f) * 4) = iVar18;
        iVar16 = *(int *)(param_8 + (uVar12 - 0x17 & 0x3f) * 4) +
                 *(int *)(param_8 + (uVar12 - 0x36 & 0x3f) * 4);
        *(int *)(param_8 + (uVar12 + 1 & 0x3f) * 4) = iVar16;
        *(uint *)(param_8 + 0x100) = uVar12 + 2;
        FUN_003e85e4(iVar16,iVar18,uVar4,uVar9);
        uVar4 = extraout_r2 + 1;
        uVar9 = extraout_r3 + (uint)(0xfffffffe < extraout_r2);
        bVar25 = uVar9 <= local_100[1];
        if (local_100[1] == uVar9) {
          bVar25 = uVar4 <= *local_100;
        }
        if (bVar25) {
LAB_000d92f6:
          local_d4 = (undefined4 *)0x0;
          goto LAB_000d8aba;
        }
      }
      local_d4 = (undefined4 *)0x0;
      puVar17 = local_100;
      do {
        local_d4 = (undefined4 *)((int)local_d4 + 1);
        bVar25 = uVar9 <= puVar17[3];
        if (puVar17[3] == uVar9) {
          bVar25 = uVar4 <= puVar17[2];
        }
        puVar17 = puVar17 + 2;
      } while (!bVar25);
LAB_000d8aba:
      iVar18 = 0;
      uVar4 = 0;
      iVar16 = 0x7fffffff;
      local_114 = (int *)0x0;
      do {
        if (piVar20 != (int *)uVar4) {
          if (param_2 < 1) {
            iVar8 = 0;
LAB_000d8b32:
            if (iVar8 < iVar16) {
              iVar16 = iVar8;
              local_114 = (int *)uVar4;
            }
          }
          else {
            iVar8 = *(int *)((int)param_4 + iVar18) - *(int *)((int)param_4 + (int)local_110);
            iVar8 = iVar8 * iVar8;
            if (iVar8 <= iVar16) {
              piVar23 = (int *)((int)param_4 + iVar18);
              piVar2 = (int *)((int)param_4 + (int)local_110);
              iVar3 = 0;
              do {
                iVar3 = iVar3 + 1;
                if (param_2 == iVar3) goto LAB_000d8b32;
                piVar23 = piVar23 + 1;
                piVar2 = piVar2 + 1;
                iVar8 = (*piVar23 - *piVar2) * (*piVar23 - *piVar2) + iVar8;
              } while (iVar8 <= iVar16);
            }
          }
        }
        if (param_5 == uVar4 + 1) goto LAB_000d8b48;
        uVar4 = uVar4 + 1;
        iVar18 = iVar18 + __n;
      } while( true );
    }
    goto LAB_000d914a;
  }
  memset(local_d0,0,local_c4);
  memset(param_4,0,__n * param_5);
  if (0 < (int)param_3) goto LAB_000d9164;
  goto LAB_000d9204;
LAB_000d8b48:
  local_3c = (uint)local_d4;
  local_38 = (uint)local_114;
  if (local_d4 == piVar20 || local_114 == local_d4) goto LAB_000d9132;
  iVar16 = 0;
  iVar3 = (int)local_d4 * 4;
  iVar18 = local_118[(int)local_114] + uVar21 + local_118[(int)local_d4];
  iVar8 = (int)local_114 * 4;
  memset(__s_00,0,__n);
  iVar24 = 1;
  while( true ) {
    for (piVar23 = *(int **)((int)local_10c + local_48[iVar24 * 2] * 4); piVar23 != (int *)0x0;
        piVar23 = (int *)piVar23[1]) {
      iVar16 = iVar16 + 1;
      if (0 < param_2) {
        piVar2 = __s_00 + -1;
        iVar15 = 0;
        do {
          piVar2 = piVar2 + 1;
          iVar5 = *piVar23 * param_2 + iVar15;
          iVar15 = iVar15 + 1;
          *piVar2 = *piVar2 + param_1[iVar5];
        } while (param_2 != iVar15);
      }
    }
    if (iVar24 == 2) break;
    iVar24 = 2;
  }
  if (iVar16 < 2) {
    if (param_2 < 1) goto LAB_000d932e;
LAB_000d8c32:
    iVar16 = 0;
    piVar23 = local_fc + -1;
    piVar2 = __dest + -1;
    do {
      iVar16 = iVar16 + 1;
      piVar23 = piVar23 + 1;
      *piVar23 = 0x7fffffff;
      piVar2 = piVar2 + 1;
      *piVar2 = 0;
    } while (iVar16 < param_2);
    local_104 = *(uint **)((int)local_10c + iVar3);
    if (local_104 == (uint *)0x0) goto LAB_000d9340;
    if (0 < param_2) {
      piVar23 = (int *)local_104;
      do {
        iVar16 = 0;
        piVar2 = local_fc + -1;
        piVar22 = __dest + -1;
        do {
          piVar2 = piVar2 + 1;
          iVar24 = param_1[*piVar23 * param_2 + iVar16];
          if (*piVar2 <= param_1[*piVar23 * param_2 + iVar16]) {
            iVar24 = *piVar2;
          }
          *piVar2 = iVar24;
          piVar22 = piVar22 + 1;
          iVar15 = *piVar23 * param_2 + iVar16;
          iVar16 = iVar16 + 1;
          iVar24 = param_1[iVar15];
          if (param_1[iVar15] < *piVar22) {
            iVar24 = *piVar22;
          }
          *piVar22 = iVar24;
        } while (param_2 != iVar16);
        piVar23 = (int *)piVar23[1];
      } while (piVar23 != (int *)0x0);
      goto LAB_000d8cc4;
    }
  }
  else {
    if (0 < param_2) {
      piVar23 = __s_00;
      do {
        piVar2 = piVar23 + 1;
        iVar24 = -(iVar16 >> 1);
        if (0 < *piVar23) {
          iVar24 = iVar16 >> 1;
        }
        iVar24 = FUN_003e7d00(*piVar23 + iVar24,iVar16);
        *piVar23 = iVar24;
        piVar23 = piVar2;
      } while (__s != piVar2);
      goto LAB_000d8c32;
    }
LAB_000d932e:
    local_104 = *(uint **)((int)local_10c + iVar3);
    if (local_104 != (uint *)0x0) goto LAB_000d8cf8;
LAB_000d9340:
    if (0 < param_2) {
LAB_000d8cc4:
      piVar23 = __dest + -1;
      piVar2 = local_fc;
      do {
        iVar24 = *piVar2;
        piVar23 = piVar23 + 1;
        iVar16 = *piVar23;
        piVar22 = piVar2 + 1;
        *piVar2 = (iVar16 - iVar24) / 3 + iVar24;
        *piVar23 = ((iVar16 - iVar24) * 2) / 3 + iVar24;
        piVar2 = piVar22;
      } while (__dest != piVar22);
    }
  }
LAB_000d8cf8:
  local_d4 = (undefined4 *)((int)local_10c + iVar3);
  piVar23 = *(int **)((int)local_10c + (int)piVar20 * 4);
  if (piVar23 == (int *)0x0) {
    local_114 = (int *)0x0;
  }
  else {
    local_114 = (int *)0x0;
    piVar2 = piVar23;
    do {
      if (0 < param_2) {
        piVar22 = param_1 + *piVar2 * param_2 + -1;
        iVar16 = 0;
        piVar6 = __s_00;
        do {
          piVar11 = piVar6 + 1;
          piVar22 = piVar22 + 1;
          iVar16 = (*piVar6 - *piVar22) * (*piVar6 - *piVar22) + iVar16;
          piVar6 = piVar11;
        } while (__s != piVar11);
        local_114 = (int *)((int)local_114 + iVar16);
      }
      piVar2 = (int *)piVar2[1];
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = *(int **)((int)local_10c + iVar8);
  local_e8 = (int *)((int)local_10c + iVar8);
  if (piVar2 != (int *)0x0) {
    iVar16 = 0;
    piVar22 = piVar2;
    do {
      if (0 < param_2) {
        piVar6 = param_1 + *piVar22 * param_2 + -1;
        iVar8 = 0;
        piVar11 = __s_00;
        do {
          piVar10 = piVar11 + 1;
          piVar6 = piVar6 + 1;
          iVar8 = (*piVar11 - *piVar6) * (*piVar11 - *piVar6) + iVar8;
          piVar11 = piVar10;
        } while (__s != piVar10);
        iVar16 = iVar16 + iVar8;
      }
      piVar22 = (int *)piVar22[1];
    } while (piVar22 != (int *)0x0);
    local_114 = (int *)((int)local_114 + iVar16);
  }
  local_30[1] = (int)local_114;
  local_58[0] = 0;
  local_58[1] = 0;
  local_50[0] = __s;
  local_50[1] = __src;
  memset(__s,0,param_2 << 3);
  local_34 = (int *)0x0;
  local_30[0] = 0;
  if (local_104 == (uint *)0x0) {
    if (local_fc != __s) {
      memcpy(local_fc,__s,__n);
    }
    if (__dest == __src) {
      local_104 = (uint *)0x0;
    }
    else {
LAB_000d9394:
      memcpy(__dest,__src,__n);
      if (local_104 != (uint *)0x0) goto LAB_000d8f3c;
    }
  }
  else {
    puVar17 = local_104;
    do {
      while (iVar16 = *puVar17 * param_2, 0 < param_2) {
        piVar6 = param_1 + iVar16 + -1;
        iVar8 = 0;
        piVar11 = local_fc;
        piVar22 = piVar6;
        do {
          piVar10 = piVar11 + 1;
          piVar22 = piVar22 + 1;
          iVar8 = (*piVar11 - *piVar22) * (*piVar11 - *piVar22) + iVar8;
          piVar11 = piVar10;
        } while (__dest != piVar10);
        iVar3 = 0;
        piVar22 = __dest;
        do {
          piVar11 = piVar22 + 1;
          piVar6 = piVar6 + 1;
          iVar3 = (*piVar22 - *piVar6) * (*piVar22 - *piVar6) + iVar3;
          piVar22 = piVar11;
        } while (__s_00 != piVar11);
        iVar24 = 0;
        bVar25 = iVar3 <= iVar8;
        local_58[bVar25] = local_58[bVar25] + 1;
        piVar22 = local_50[bVar25] + -1;
        while( true ) {
          iVar16 = iVar16 + iVar24;
          piVar22 = piVar22 + 1;
          iVar24 = iVar24 + 1;
          *piVar22 = param_1[iVar16] + *piVar22;
          if (param_2 == iVar24) break;
          iVar16 = *puVar17 * param_2;
        }
        puVar17 = (uint *)puVar17[1];
        if (puVar17 == (uint *)0x0) goto LAB_000d8e76;
      }
      puVar17 = (uint *)puVar17[1];
      local_58[1] = local_58[1] + 1;
    } while (puVar17 != (uint *)0x0);
LAB_000d8e76:
    iVar8 = local_58[1];
    iVar16 = local_58[0];
    if (local_58[0] < 2) {
      if (local_fc != __s) {
        memcpy(local_fc,__s,__n);
      }
      if (iVar8 < 2) goto LAB_000d938c;
      if (0 < param_2) goto LAB_000d8ede;
    }
    else if (param_2 < 1) {
      if (local_58[1] < 2) goto LAB_000d938c;
    }
    else {
      iVar8 = local_58[0] >> 1;
      piVar22 = local_fc + -1;
      piVar6 = __s;
      do {
        piVar11 = piVar6 + 1;
        iVar3 = -iVar8;
        if (0 < *piVar6) {
          iVar3 = iVar8;
        }
        iVar3 = FUN_003e7d00(*piVar6 + iVar3,iVar16);
        piVar22 = piVar22 + 1;
        *piVar22 = iVar3;
        piVar6 = piVar11;
      } while (__src != piVar11);
      iVar8 = local_58[1];
      if (local_58[1] < 2) {
LAB_000d938c:
        if (__dest != __src) goto LAB_000d9394;
      }
      else {
LAB_000d8ede:
        piVar22 = __src + -1;
        piVar6 = __dest + -1;
        iVar16 = 0;
        do {
          piVar22 = piVar22 + 1;
          iVar16 = iVar16 + 1;
          iVar3 = -(iVar8 >> 1);
          if (0 < *piVar22) {
            iVar3 = iVar8 >> 1;
          }
          iVar3 = FUN_003e7d00(*piVar22 + iVar3,iVar8);
          piVar6 = piVar6 + 1;
          *piVar6 = iVar3;
        } while (iVar16 < param_2);
      }
    }
LAB_000d8f3c:
    do {
      if (param_2 < 1) {
        iVar16 = 0;
        local_48[0] = 0;
        local_48[1] = 0;
      }
      else {
        piVar6 = param_1 + *local_104 * param_2 + -1;
        local_48[0] = 0;
        piVar11 = local_fc;
        piVar22 = piVar6;
        do {
          piVar10 = piVar11 + 1;
          piVar22 = piVar22 + 1;
          local_48[0] = (*piVar11 - *piVar22) * (*piVar11 - *piVar22) + local_48[0];
          piVar11 = piVar10;
        } while (__dest != piVar10);
        local_48[1] = 0;
        piVar22 = __dest;
        do {
          piVar11 = piVar22 + 1;
          piVar6 = piVar6 + 1;
          local_48[1] = (*piVar22 - *piVar6) * (*piVar22 - *piVar6) + local_48[1];
          piVar22 = piVar11;
        } while (__s_00 != piVar11);
        if (local_48[1] < local_48[0]) {
          iVar16 = 1;
        }
        else {
          iVar16 = 0;
        }
      }
      if (local_48[1] < local_48[0]) {
        iVar8 = 4;
      }
      else {
        iVar8 = 0;
      }
      local_104 = (uint *)local_104[1];
      *(int *)((int)local_48 + iVar8 + 0x14) =
           *(int *)((int)local_48 + iVar8 + 0x14) + local_48[iVar16];
    } while (local_104 != (uint *)0x0);
    local_104 = (uint *)local_34;
    local_114 = (int *)((int)local_34 + (int)local_114 + local_30[0]);
  }
  if ((int)local_114 < iVar18) {
    if (piVar2 != (int *)0x0) {
      do {
        local_e8 = piVar2;
        piVar2 = (int *)local_e8[1];
      } while (piVar2 != (int *)0x0);
      local_e8 = local_e8 + 1;
    }
    *local_e8 = (int)piVar23;
    *(undefined4 *)((int)local_10c + (int)piVar20 * 4) = 0;
    piVar23 = (int *)*local_d4;
    *local_d4 = 0;
    if (piVar23 != (int *)0x0) {
      do {
        piVar2 = (int *)piVar23[1];
        if (param_2 < 1) {
          iVar16 = 0;
          iVar8 = 0;
        }
        else {
          piVar6 = param_1 + *piVar23 * param_2 + -1;
          iVar16 = 0;
          piVar11 = local_fc;
          piVar22 = piVar6;
          do {
            piVar10 = piVar11 + 1;
            piVar22 = piVar22 + 1;
            iVar16 = (*piVar22 - *piVar11) * (*piVar22 - *piVar11) + iVar16;
            piVar11 = piVar10;
          } while (__dest != piVar10);
          iVar8 = 0;
          piVar22 = __dest;
          do {
            piVar11 = piVar22 + 1;
            piVar6 = piVar6 + 1;
            iVar8 = (*piVar6 - *piVar22) * (*piVar6 - *piVar22) + iVar8;
            piVar22 = piVar11;
          } while (__s_00 != piVar11);
        }
        if (iVar8 < iVar16) {
          iVar16 = 4;
        }
        else {
          iVar16 = 0;
        }
        iVar16 = *(int *)((int)local_48 + iVar16 + 8);
        piVar23[1] = *(int *)((int)local_10c + iVar16 * 4);
        *(int **)((int)local_10c + iVar16 * 4) = piVar23;
        piVar23 = piVar2;
      } while (piVar2 != (int *)0x0);
    }
    local_124 = local_124 + ((int)local_114 - iVar18);
    ppiVar7 = (int **)(local_48 + 2);
    piVar23 = local_30;
    while( true ) {
      piVar22 = *ppiVar7;
      piVar2 = *(int **)((int)local_10c + (int)piVar22 * 4);
      local_118[(int)piVar22] = (uint)local_104;
      while (piVar2 != (int *)0x0) {
        iVar16 = *piVar2;
        piVar2 = (int *)piVar2[1];
        param_7[iVar16] = (int)piVar22;
      }
      if (&local_34 == ppiVar7 + 1) break;
      local_104 = (uint *)*piVar23;
      ppiVar7 = ppiVar7 + 1;
      piVar23 = piVar23 + 1;
    }
    uVar21 = 0;
    uVar9 = 0;
    puVar17 = local_118 + -1;
    iVar16 = 0;
    puVar19 = local_100 + -2;
    while( true ) {
      puVar17 = puVar17 + 1;
      uVar12 = *puVar17;
      if (local_124 < (int)(uVar12 * (uVar4 + 1))) {
        bVar25 = CARRY4(uVar21,uVar12);
        uVar21 = uVar21 + uVar12;
        uVar9 = uVar9 + ((int)uVar12 >> 0x1f) + (uint)bVar25;
        puVar19[2] = uVar21;
        puVar19[3] = uVar9;
      }
      else {
        puVar19[2] = uVar21;
        puVar19[3] = uVar9;
      }
      if ((int)uVar4 <= iVar16) break;
      puVar19 = puVar19 + 2;
      iVar16 = iVar16 + 1;
    }
  }
LAB_000d9132:
  local_110 = (uint *)((int)local_110 + __n);
  local_40 = (int *)((int)piVar20 + 1);
  if ((int *)param_5 == local_40) goto LAB_000d914a;
  goto LAB_000d8a1a;
LAB_000d914a:
  memset(local_d0,0,local_c4);
  memset(param_4,0,__n * param_5);
  if (0 < (int)param_3) {
LAB_000d9164:
    iVar16 = 0;
    piVar20 = param_7;
    do {
      piVar23 = piVar20 + 1;
      iVar18 = *piVar20;
      local_d0[iVar18] = local_d0[iVar18] + 1;
      if (0 < param_2) {
        iVar8 = 0;
        piVar2 = param_1 + iVar16;
        while( true ) {
          iVar18 = iVar18 * param_2 + iVar8;
          iVar8 = iVar8 + 1;
          param_4[iVar18] = param_4[iVar18] + *piVar2;
          if (param_2 == iVar8) break;
          iVar18 = *piVar20;
          piVar2 = piVar2 + 1;
        }
      }
      iVar16 = iVar16 + param_2;
      piVar20 = piVar23;
    } while (param_7 + param_3 != piVar23);
    if ((int)param_5 < 1) goto LAB_000d9204;
  }
  piVar23 = local_d0;
  piVar20 = param_4;
  do {
    piVar20 = piVar20 + param_2;
    piVar2 = piVar23 + 1;
    iVar16 = *piVar23;
    if ((1 < iVar16) && (0 < param_2)) {
      piVar23 = piVar20 + -param_2;
      do {
        piVar22 = piVar23 + 1;
        iVar18 = -(iVar16 >> 1);
        if (0 < *piVar23) {
          iVar18 = iVar16 >> 1;
        }
        iVar18 = FUN_003e7d00(*piVar23 + iVar18,iVar16);
        *piVar23 = iVar18;
        piVar23 = piVar22;
      } while (piVar22 != piVar20);
    }
    piVar23 = piVar2;
  } while (local_d0 + param_5 != piVar2);
LAB_000d9204:
  dVar26 = (double)VectorSignedToFloat(local_124,(byte)(in_fpscr >> 0x16) & 3);
  dVar26 = dVar26 * 0.1;
  dVar27 = (double)VectorSignedToFloat(local_98 - local_124,(byte)(in_fpscr >> 0x16) & 3);
  uVar21 = in_fpscr & 0xfffffff | (uint)(dVar27 < dVar26) << 0x1f | (uint)(dVar27 == dVar26) << 0x1e
  ;
  in_fpscr = uVar21 | (uint)(NAN(dVar27) || NAN(dVar26)) << 0x1c;
  bVar1 = (byte)(uVar21 >> 0x18);
  if (param_6 <= iVar13 || ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)))
  {
    av_free(local_ac);
    av_free(local_d0);
    av_free(local_118);
    av_free(local_bc);
    av_free(local_10c);
    av_free(local_100);
    av_free(local_fc);
    return;
  }
  local_98 = local_124;
  goto LAB_000d8898;
}
