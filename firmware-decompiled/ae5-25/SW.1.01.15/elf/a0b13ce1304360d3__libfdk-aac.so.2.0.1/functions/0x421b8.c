// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0003ace0、FUN_0003af80、FUN_000a8b30、FUN_00047704，操作全局量 LAB_000426d0、DAT_000b9af8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000421b8
// 地址：0x421b8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_000421b8(int param_1,int *param_2,int *param_3,undefined4 *param_4,int *param_5,int param_6,
            int param_7,int *param_8)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;
  size_t __n;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  void *__dest;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint uVar20;
  undefined4 *puVar21;
  uint uVar22;
  uint *puVar23;
  undefined4 *puVar24;
  uint *puVar25;
  uint uVar26;
  int **ppiVar27;
  uint uVar28;
  int iVar29;
  uint *puVar30;
  uint uVar31;
  uint uVar32;
  uint *puVar33;
  uint *puVar34;
  uint uVar35;
  bool bVar36;
  uint *local_948;
  uint *local_944;
  uint *local_934;
  uint *local_930;
  uint *local_92c;
  uint *local_91c;
  uint *local_918;
  uint *local_914;
  uint *local_910;
  uint *local_90c;
  uint *local_908;
  uint *local_8fc;
  uint *local_8f8;
  uint local_8f0;
  uint *local_8ec;
  uint *local_8e8;
  uint *local_8e4;
  int **local_8e0;
  uint *local_8d8;
  int local_8c4;
  int *local_8c0 [4];
  int *local_8b0 [2];
  uint local_8a8 [28];
  undefined4 local_838;
  uint uStack_834;
  undefined4 local_830;
  uint uStack_82c;
  undefined1 auStack_828 [102];
  undefined1 auStack_7c2 [1950];

  iVar11 = param_4[0x37];
  iVar2 = param_4[0x1d0];
  if (iVar11 == 0) {
    uVar28 = iVar2 * 9;
    uVar35 = uVar28 & ~((int)uVar28 >> 0x20);
    if ((int)uVar28 < 0) {
      uVar35 = uVar28 + 0xf;
    }
    iVar17 = iVar2 + ((int)uVar35 >> 4);
  }
  else {
    iVar17 = iVar2;
    if (1 < iVar11 - 1U) {
      return 0x3010;
    }
  }
  if (0 < param_1) {
    local_8c0[2] = param_3 + 0x69a;
    local_8b0[0] = param_3 + 2000;
    *param_3 = *(int *)(*param_5 + 0x830);
    if (param_1 != 1) {
      local_8c0[3] = param_3 + 0x735;
      local_8b0[1] = param_3 + 0x866;
      local_8c0[1] = param_3 + 0x34d;
      param_3[0x34d] = *(int *)(param_5[1] + 0x830);
    }
    local_8c0[0] = param_3;
    if (iVar11 == 2) {
      local_918 = (uint *)(iVar2 << 1);
      piVar6 = param_8 + -1;
      piVar14 = param_2;
      do {
        piVar6 = piVar6 + 1;
        piVar1 = piVar14 + 1;
        memcpy((void *)(*(int *)*piVar14 + iVar17 * 2),(void *)(param_6 + *piVar6 * param_7 * 2),
               (size_t)local_918);
        piVar14 = piVar1;
      } while (piVar1 != param_2 + param_1);
    }
    else {
      local_918 = (uint *)(iVar2 * 2);
      piVar6 = param_2 + -1;
      piVar14 = param_8;
      do {
        piVar1 = piVar14 + 1;
        memcpy(auStack_828,(void *)(param_6 + param_7 * *piVar14 * 2),(size_t)local_918);
        piVar6 = piVar6 + 1;
        FUN_0003ace0(*piVar6 + 0xc30,iVar2,*(undefined4 *)(*piVar6 + 0xdd0),auStack_828);
        memcpy((void *)(*(int *)*piVar6 + iVar17 * 2),auStack_828,((int)local_918 - iVar17) * 2);
        piVar14 = piVar1;
      } while (piVar1 != param_8 + param_1);
      if (param_1 == 2) {
        iVar11 = FUN_0003af80(*param_2 + 0xc30,param_2[1] + 0xc30,2,1);
      }
      else {
        iVar11 = FUN_0003af80(*param_2 + 0xc30,0,param_1,1);
      }
      if (iVar11 != 0) {
        return 0x3000;
      }
    }
    puVar19 = (undefined4 *)*param_2;
    iVar11 = puVar19[0x30c];
    local_8f0 = (uint)(iVar11 == 2);
    if (param_1 != 1) {
      local_8a8[0x15] = (uint)(*(int *)(param_2[1] + 0xc30) == 2);
    }
    local_8e8 = local_8a8 + 4;
    local_8d8 = local_8a8 + 2;
    uVar35 = param_4[0x1d0];
    local_8fc = local_8a8 + 6;
    puVar33 = local_8a8;
    iVar12 = 0;
    puVar30 = local_8a8 + 0xe;
    puVar5 = local_8a8 + 0x12;
    uVar28 = uVar35 & ~((int)uVar35 >> 0x20);
    if ((int)uVar35 < 0) {
      uVar28 = uVar35 + 7;
    }
    puVar7 = local_8d8;
    puVar25 = local_8e8;
    puVar23 = local_8fc;
    local_8a8[0x14] = local_8f0;
    if (local_8f0 == 0) goto LAB_000426d0;
    do {
      uVar20 = 0xf;
      piVar6 = local_8c0[iVar12];
      *puVar33 = (uint)(param_4 + 0x1d3);
      *puVar7 = (int)uVar28 >> 3;
      *puVar25 = 8;
      iVar13 = iVar12;
      while( true ) {
        local_8f8 = local_8a8 + 10;
        puVar34 = local_8a8 + 8;
        local_8e0 = local_8c0;
        *puVar23 = uVar20;
        puVar33 = puVar33 + 1;
        puVar7 = puVar7 + 1;
        puVar25 = puVar25 + 1;
        puVar23 = puVar23 + 1;
        puVar34[iVar13] = (uint)(piVar6 + 0x169);
        local_8f8[iVar13] = (uint)(piVar6 + 0x79);
        local_8a8[iVar13 + 0xc] = (uint)(piVar6 + 0x295);
        puVar30[iVar13] = (uint)(piVar6 + 0xf1);
        local_8a8[iVar13 + 0x10] = (uint)(piVar6 + 0x1e1);
        puVar5[iVar13] = (uint)(piVar6 + 1);
        iVar12 = iVar13 + 1;
        if (param_1 <= iVar12) {
          uVar28 = 1;
          local_914 = (uint *)&DAT_000b9af8;
          iVar13 = puVar19[0x374];
          local_944 = (uint *)0x0;
          local_910 = (uint *)0x6db60000;
          iVar12 = iVar11;
          piVar6 = param_2;
          ppiVar27 = local_8e0;
          goto joined_r0x0004273a;
        }
        uVar28 = uVar35 & ~((int)uVar35 >> 0x20);
        if ((int)uVar35 < 0) {
          uVar28 = uVar35 + 7;
        }
        if (local_8a8[iVar13 + 0x15] != 0) break;
LAB_000426d0:
        piVar6 = local_8c0[iVar12];
        *puVar33 = (uint)param_4;
        *puVar25 = 1;
        uVar20 = 0x3c;
        *puVar7 = uVar35;
        iVar13 = iVar12;
      }
    } while( true );
  }
  if ((iVar11 != 2) && (iVar2 = FUN_0003af80(*param_2 + 0xc30,0,param_1,1), iVar2 != 0)) {
    return 0x3000;
  }
  if (param_4[0x17f] == 0) {
LAB_0004232e:
    if (param_4[0x352] != 0) {
      local_8a8[0x19] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_8a8[0x18] = 0;
      local_8a8[0x1a] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_8a8[0x1b] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_838 = 0;
      uStack_834 = local_8a8[0x19];
      local_830 = 0;
      uStack_82c = local_8a8[0x19];
      local_8a8[0x16] = 0;
      local_8a8[0x17] = local_8a8[0x19];
      if (param_1 < 1) {
        return 0;
      }
      goto LAB_0004237e;
    }
    FUN_000a8b30(param_3 + 0x69a,0x4d8);
  }
LAB_00043156:
  if (param_1 < 1) {
    return 0;
  }
  local_8f0 = local_8a8[0x14];
LAB_00042bf0:
  local_92c = local_8a8 + 4;
  local_8f8 = local_92c;
  local_8fc = (uint *)0x0;
  uVar28 = local_8f0;
  ppiVar27 = local_8c0;
  local_944 = (uint *)param_2;
  puVar33 = local_8a8;
  do {
    piVar6 = *ppiVar27;
    uVar35 = piVar6[0x30d] * 2;
    uVar20 = uVar35 - 4;
    if (uVar28 == 0) {
      if (-1 < (int)uVar20) goto LAB_00042c1e;
LAB_00042f08:
      iVar2 = 0x7fffffff;
    }
    else if ((int)uVar20 < 0) {
      if ((int)uVar20 < -6) goto LAB_00042f08;
      iVar2 = *(int *)(*puVar33 + 0x1bc) << (piVar6[0x30d] * -2 + 4U & 0xff);
    }
    else {
LAB_00042c1e:
      iVar2 = *(int *)(*puVar33 + 0x1bc) >> (uVar20 & 0xff);
    }
    uVar28 = *local_8f8;
    if (0 < (int)uVar28) {
      iVar11 = 0;
      uVar32 = 0;
      uVar20 = *puVar33;
      uVar26 = local_8a8[(int)local_8fc + 0x12];
      uVar31 = local_8a8[(int)local_8fc + 0xc];
      uVar15 = local_8a8[(int)local_8fc + 10];
      uVar22 = local_8a8[(int)local_8fc + 6];
      do {
        iVar17 = piVar6[0x34b];
        if (iVar17 < 1) {
          iVar12 = iVar11 << 2;
        }
        else {
          iVar12 = iVar11 * 4;
          piVar6 = (int *)(uVar26 + iVar12);
          do {
            iVar13 = *piVar6;
            if (iVar2 <= *piVar6) {
              iVar13 = iVar2;
            }
            piVar14 = piVar6 + 1;
            *piVar6 = iVar13;
            piVar6 = piVar14;
          } while ((int *)(uVar26 + (iVar17 + iVar11) * 4) != piVar14);
        }
        piVar6 = (int *)(uVar26 + iVar12);
        FUN_00047704(iVar17,uVar20 + 0x1c0,uVar20 + 0x28c,piVar6);
        uVar18 = uVar35 + 0x10;
        piVar14 = *ppiVar27;
        if ((int)uVar18 < 0) {
          iVar17 = piVar14[0x34b];
          uVar18 = 0xfffffff0 - uVar35;
          if (0x1e < (int)uVar18) {
            uVar18 = 0x1f;
          }
          if (0 < iVar17) {
            piVar1 = (int *)(uVar20 + 0xdc);
            piVar8 = piVar6;
            do {
              piVar1 = piVar1 + 1;
              iVar16 = *piVar1 << (uVar18 & 0xff);
              iVar13 = *piVar8 >> 4;
              if (*piVar8 >> 4 < iVar16) {
                iVar13 = iVar16;
              }
              piVar9 = piVar8 + 1;
              *piVar8 = iVar13;
              piVar8 = piVar9;
            } while ((int *)(uVar26 + (iVar17 + iVar11) * 4) != piVar9);
          }
        }
        else {
          iVar17 = piVar14[0x34b];
          if (0x1e < (int)uVar18) {
            uVar18 = 0x1f;
          }
          if (0 < iVar17) {
            piVar1 = (int *)(uVar20 + 0xdc);
            piVar8 = piVar6;
            do {
              piVar1 = piVar1 + 1;
              iVar13 = *piVar1 >> (uVar18 & 0xff);
              if (iVar13 < *piVar8 >> 4) {
                iVar13 = *piVar8 >> 4;
              }
              piVar9 = piVar8 + 1;
              *piVar8 = iVar13;
              piVar8 = piVar9;
            } while ((int *)(uVar26 + (iVar17 + iVar11) * 4) != piVar9);
          }
        }
        iVar13 = *local_944;
        if (*(int *)(iVar13 + 0xdd0) == 0) {
          if (*(int *)(iVar13 + 0xc30) == 3) {
            if (0 < iVar17) {
              puVar19 = (undefined4 *)(iVar13 + 0xcf8);
              puVar4 = puVar19 + iVar17;
              do {
                puVar19 = puVar19 + 1;
                *puVar19 = 0x7fffffff;
              } while (puVar4 != puVar19);
            }
            *(undefined4 *)(iVar13 + 0xdc8) = 0;
            *(undefined4 *)(iVar13 + 0xdcc) = 0;
            uVar3 = 0;
          }
          else {
            uVar3 = *(undefined4 *)(iVar13 + 0xdcc);
          }
          FUN_00041658(iVar13 + 0xcfc,uVar3,iVar17,*(undefined4 *)(uVar20 + 0x1ac),
                       (int)*(short *)(uVar20 + 0x1b0),piVar6,piVar14[0x30d],iVar13 + 0xdc8);
          iVar13 = *local_944;
          *(undefined4 *)(iVar13 + 0xdcc) = 1;
          iVar17 = (*ppiVar27)[0x34b];
          if (*(int *)(iVar13 + 0xc30) != 1) goto LAB_00042d54;
          __n = iVar17 * 4;
          if (0 < iVar17) {
            puVar19 = (undefined4 *)(iVar13 + 0xcf8);
            puVar4 = puVar19 + iVar17;
            do {
              puVar19 = puVar19 + 1;
              *puVar19 = 0x7fffffff;
            } while (puVar4 != puVar19);
          }
          *(undefined4 *)(iVar13 + 0xdc8) = 0;
          *(undefined4 *)(iVar13 + 0xdcc) = 0;
        }
        else {
LAB_00042d54:
          __n = iVar17 << 2;
        }
        uVar32 = uVar32 + 1;
        iVar11 = iVar11 + uVar22;
        memcpy((void *)(uVar31 + iVar12),(void *)(uVar15 + iVar12),__n);
        FUN_00047704((*ppiVar27)[0x34b],uVar20 + 0x358,uVar20 + 0x424,(void *)(uVar31 + iVar12));
        if (uVar32 == uVar28) break;
        piVar6 = *ppiVar27;
        uVar35 = uVar18;
      } while( true );
    }
    local_944 = local_944 + 1;
    local_8fc = (uint *)((int)local_8fc + 1);
    puVar33 = puVar33 + 1;
    if (param_1 <= (int)local_8fc) {
      if ((param_1 == 2) && (0 < (int)local_8a8[5])) {
        iVar2 = 0;
        uVar31 = 0;
        local_944 = (uint *)local_8a8[0x11];
        uVar28 = local_8a8[8];
        uVar35 = local_8a8[9];
        uVar20 = local_8a8[0x10];
        do {
          uVar31 = uVar31 + 1;
          iVar11 = *local_8c0[0] + iVar2;
          iVar17 = *local_8c0[1] + iVar2;
          iVar2 = iVar2 + local_8a8[3] * 4;
          FUN_00036868(iVar11,iVar17,uVar28,uVar35,local_8a8[1] + 0xc,local_8c0[0][0x34b],uVar20,
                       local_944,*(int *)(param_2[1] + 0xc30) != 2,local_8c0[0] + 0x259,
                       local_8c0[1] + 0x259);
          uVar20 = uVar20 + local_8a8[6] * 4;
          uVar28 = uVar28 + local_8a8[6] * 4;
          uVar35 = uVar35 + local_8a8[7] * 4;
          local_944 = (uint *)((int)local_944 + local_8a8[7] * 4);
        } while (uVar31 != local_8a8[5]);
      }
      puVar33 = local_8a8 + 0x18;
      iVar2 = 0;
      piVar6 = param_5;
      ppiVar27 = local_8c0;
      if (local_8f0 != 0) goto LAB_00043374;
      do {
        piVar14 = *ppiVar27;
        uVar35 = piVar14[0x34b];
        iVar11 = uVar35 - 1;
        uVar28 = uVar35;
        if (-1 < iVar11) {
          piVar1 = param_4 + uVar35 + 3;
          do {
            iVar13 = *piVar1;
            piVar1 = piVar1 + -1;
            iVar17 = *piVar1;
            iVar12 = iVar13 + -1;
            if (iVar17 <= iVar12) {
              piVar8 = (int *)(*piVar14 + iVar13 * 4);
              do {
                piVar8 = piVar8 + -1;
                if (*piVar8 != 0) {
                  if (iVar17 < iVar12) {
                    if (4 < (int)uVar35) {
                      uVar28 = 5;
                    }
                    if ((int)uVar28 < (int)(iVar11 + 1U)) {
                      uVar28 = iVar11 + 1U;
                    }
                    goto LAB_000432d4;
                  }
                  break;
                }
                iVar12 = iVar12 + -1;
              } while (iVar17 <= iVar12);
            }
            bVar36 = iVar11 != 0;
            iVar11 = iVar11 + -1;
          } while (bVar36);
          if (4 < (int)uVar35) {
            uVar28 = 5;
          }
          uVar28 = uVar28 & ~((int)uVar28 >> 0x1f);
        }
LAB_000432d4:
        iVar11 = *piVar6;
        puVar33[iVar2] = uVar28;
        memcpy(*(void **)(iVar11 + 0x844),piVar14 + 0xf1,uVar35 << 2);
        memcpy((void *)(*piVar6 + 0x18),param_4 + 3,0xf4);
        memcpy(*(void **)(*piVar6 + 0x840),param_4 + 0x13c,(*ppiVar27)[0x34b] << 2);
        FUN_000a4584(*ppiVar27 + 1,*(undefined4 *)(*piVar6 + 0x83c),(*ppiVar27)[0x34b]);
        iVar11 = (*ppiVar27)[0x34b];
        if (0 < iVar11) {
          piVar1 = *(int **)(*piVar6 + 0x83c);
          piVar14 = piVar1;
          do {
            iVar17 = *piVar14;
            if (iVar17 < -0x42000000) {
              iVar17 = -0x42000000;
            }
            piVar8 = piVar14 + 1;
            *piVar14 = iVar17;
            piVar14 = piVar8;
          } while (piVar1 + iVar11 != piVar8);
        }
        while( true ) {
          piVar6 = piVar6 + 1;
          ppiVar27 = ppiVar27 + 1;
          if (param_1 <= iVar2 + 1) {
            iVar2 = 0;
            piVar6 = param_5 + -1;
            piVar14 = piVar6;
            do {
              piVar14 = piVar14 + 1;
              FUN_000a8b30(*piVar14 + 0x650,0xf0);
              FUN_000a8b30(*piVar14 + 0x740,0xf0);
              iVar11 = iVar2 + 1;
              iVar2 = 1;
            } while (iVar11 < param_1);
            iVar2 = 0;
            iVar11 = *param_2;
            iVar17 = *(int *)(iVar11 + 0xdd0);
            while( true ) {
              if (iVar17 == 0) {
                iVar12 = 0x74c;
                piVar14 = local_8c0[iVar2];
                iVar17 = param_5[iVar2];
                if (local_8f0 == 0) {
                  iVar12 = 0;
                }
                FUN_000302d4(param_4 + 0x1a8,local_8c0[iVar2 + 4],*(undefined4 *)(iVar11 + 0xc30),
                             piVar14[0x34b],puVar33[iVar2],*(undefined4 *)(iVar17 + 0x83c),
                             (int)param_4 + iVar12 + 0xc,*piVar14,piVar14 + 0x169,
                             auStack_828 + iVar2 * 0x66,*(undefined4 *)(iVar17 + 0x1a0),
                             local_8c0[iVar2 + 2][3],local_8c0[iVar2 + 2][1],
                             *(undefined4 *)(iVar17 + 0x844),iVar17 + 0x560);
              }
              iVar11 = iVar2 + 1;
              iVar2 = 1;
              if (param_1 <= iVar11) break;
              iVar11 = param_2[1];
              iVar17 = *(int *)(iVar11 + 0xdd0);
              local_8f0 = local_8a8[0x15];
            }
            if (param_1 == 2) {
              iVar2 = *param_2;
              param_5[3] = 0;
              if ((int)local_8a8[0x18] < (int)local_8a8[0x19]) {
                local_8a8[0x18] = local_8a8[0x19];
              }
              iVar11 = *(int *)(iVar2 + 0xc30);
              param_5[2] = 1;
              local_8a8[0x19] = local_8a8[0x18];
              if (iVar11 == 2) {
                iVar11 = param_5[1];
                FUN_0003cb38(local_8c0[0] + 0x79,local_8c0[1] + 0x79,*local_8c0[0],*local_8c0[1],
                             local_8c0[0] + 1,local_8c0[1] + 1,*(undefined4 *)(iVar11 + 0x83c),
                             local_8c0[0] + 0x295,local_8c0[1] + 0x295,
                             *(undefined4 *)(*param_5 + 0x844),*(undefined4 *)(iVar11 + 0x844),
                             param_5 + 3,param_5 + 4,*(int *)(iVar2 + 0xc58) * param_4[0x1d3],
                             param_4[0x1d3],local_8a8[0x18],local_8c0[0] + 0x30e,param_4[0x1d1] != 0
                             ,iVar11 + 0x650,iVar11 + 0x740,local_8c0 + 4);
                FUN_00040fa0(local_8c0,param_5,param_5[1] + 0x650,param_5 + 3,param_5 + 4,
                             param_4[0x3a5],*(int *)(*param_2 + 0xc58) * param_4[0x1d3],
                             param_4[0x1d3],local_8a8[0x18],*param_5 + 0x18);
              }
              else {
                piVar1 = param_5 + 4;
                FUN_0003056c(local_8c0[0][0x34b],local_8c0[0] + 0x79,local_8c0[1] + 0x79,
                             *(undefined4 *)(*param_5 + 0x844),*(undefined4 *)(param_5[1] + 0x844),
                             local_8c0[0] + 0x1e1,param_4 + 0x1a8,local_8b0[0],local_8b0[1]);
                piVar14 = param_5 + 3;
                iVar2 = param_5[1];
                uVar3 = 0;
                if ((param_4[0x1d1] != 0) && (uVar3 = 0, param_5[2] != 0)) {
                  uVar3 = 1;
                }
                FUN_0003cb38(local_8c0[0] + 0x79,local_8c0[1] + 0x79,*local_8c0[0],*local_8c0[1],
                             local_8c0[0] + 1,local_8c0[1] + 1,*(undefined4 *)(iVar2 + 0x83c),
                             local_8c0[0] + 0x295,local_8c0[1] + 0x295,
                             *(undefined4 *)(*param_5 + 0x844),*(undefined4 *)(iVar2 + 0x844),
                             piVar14,piVar1,*param_4,*param_4,local_8a8[0x18],param_4 + 3,uVar3,
                             iVar2 + 0x650,iVar2 + 0x740,local_8c0 + 4);
                FUN_00040fa0(local_8c0,param_5,param_5[1] + 0x650,piVar14,piVar1,param_4[0x1d2],
                             local_8c0[0][0x34b],local_8c0[0][0x34b],local_8a8[0x18],*param_5 + 0x18
                            );
                FUN_000307a4(local_8c0[0][0x34b],param_4 + 0x1a8,local_8b0[0],local_8b0[1],piVar1,
                             piVar14);
              }
            }
            else if (param_1 < 1) {
              return 0;
            }
            iVar2 = 0;
            do {
              if (*(int *)(param_2[iVar2] + 0xdd0) == 0) {
                piVar14 = local_8c0[iVar2];
                FUN_000304cc(piVar14[0x34b],local_8a8[iVar2] + 0x6a0,local_8c0[iVar2 + 4] + 0x5a,
                             piVar14 + 0xf1,param_5[iVar2] + 0x560,
                             *(undefined4 *)(param_5[iVar2] + 0x83c));
              }
              else {
                iVar11 = local_8c0[iVar2][0x34b];
                if (0 < iVar11) {
                  puVar19 = (undefined4 *)(param_5[iVar2] + 0x55c);
                  puVar4 = puVar19 + iVar11;
                  do {
                    puVar19 = puVar19 + 1;
                    *puVar19 = 0x80000000;
                  } while (puVar4 != puVar19);
                }
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 < param_1);
            iVar2 = 0;
            ppiVar27 = local_8c0;
            puVar30 = local_8a8 + 0x14;
            do {
              piVar6 = piVar6 + 1;
              piVar14 = (int *)*piVar6;
              iVar11 = (*ppiVar27)[0x30d];
              uVar28 = *puVar30;
              piVar14[2] = *puVar33;
              piVar14[0x43] = iVar11;
              if (uVar28 == 0) {
                iVar11 = param_2[iVar2];
                iVar17 = param_4[1];
                iVar12 = *(int *)(iVar11 + 0xc34);
                piVar14[3] = *(int *)(iVar11 + 0xc30);
                *piVar14 = iVar17;
                piVar14[1] = iVar17;
                iVar17 = *(int *)(iVar11 + 0xc58);
                piVar14[4] = iVar12;
              }
              else {
                iVar11 = param_2[iVar2];
                iVar17 = *(int *)(iVar11 + 0xc58);
                iVar12 = param_4[0x1d3];
                piVar14[3] = 2;
                piVar14[4] = 0;
                piVar14[1] = iVar12;
                *piVar14 = iVar12 * iVar17;
              }
              piVar1 = (int *)(iVar11 + 0xc5c);
              uVar28 = 0;
              if (0 < iVar17) {
                piVar8 = piVar1;
                do {
                  piVar9 = piVar8 + 1;
                  uVar28 = uVar28 << 1;
                  if (1 < *piVar8) {
                    iVar11 = 1;
                    do {
                      iVar11 = iVar11 + 1;
                      uVar28 = uVar28 << 1 | 1;
                    } while (*piVar8 != iVar11);
                  }
                  piVar8 = piVar9;
                } while (piVar9 != piVar1 + iVar17);
              }
              piVar14[5] = uVar28;
              memcpy(piVar14 + 0x44,piVar1,0x10);
              memcpy(*(void **)(*piVar6 + 0x834),*ppiVar27 + 0x79,0xf0);
              memcpy(*(void **)(*piVar6 + 0x838),*ppiVar27 + 0x295,0xf0);
              iVar11 = iVar2 + 1;
              iVar2 = 1;
              puVar33 = puVar33 + 1;
              ppiVar27 = ppiVar27 + 1;
              puVar30 = puVar30 + 1;
            } while (iVar11 < param_1);
            return 0;
          }
          iVar2 = 1;
          if (local_8a8[0x15] == 0) break;
LAB_00043374:
          piVar14 = *ppiVar27;
          iVar11 = *(int *)(param_2[iVar2] + 0xc58);
          iVar17 = param_4[0x1d3] * iVar11;
          FUN_0003c5d0(*piVar14,piVar14 + 1,piVar14 + 0x79,piVar14 + 0x1e1,piVar14 + 0x295,
                       param_4[0x1d3],piVar14[0x34b],param_4 + 0x1d6,param_4 + 0x30f,piVar14 + 0x30e
                       ,puVar33 + iVar2,*(undefined4 *)(*piVar6 + 0x840),iVar11,
                       param_2[iVar2] + 0xc5c,param_4[0x3a3]);
          if (iVar17 < 1) {
            piVar14 = *ppiVar27;
          }
          else {
            iVar11 = 0;
            do {
              FUN_000a4584(*ppiVar27 + iVar11 + 0x79,
                           *(int *)(*piVar6 + 0x844) + (iVar11 + 0x79) * 4 + -0x1e4,
                           (*ppiVar27)[0x34b]);
              iVar11 = iVar11 + param_4[0x1d3];
            } while (iVar11 < iVar17);
            piVar14 = *ppiVar27;
            iVar12 = 0;
            iVar11 = piVar14[0x34b];
            do {
              iVar13 = (iVar12 + 1) * 4 + -4;
              FUN_000a4584(piVar14 + iVar12 + 1,*(int *)(*piVar6 + 0x83c) + iVar13,iVar11);
              piVar14 = *ppiVar27;
              iVar11 = piVar14[0x34b];
              if (0 < iVar11) {
                iVar16 = *(int *)(*piVar6 + 0x83c);
                piVar1 = (int *)(iVar16 + iVar13);
                do {
                  iVar13 = *piVar1;
                  if (iVar13 < -0x42000000) {
                    iVar13 = -0x42000000;
                  }
                  piVar8 = piVar1 + 1;
                  *piVar1 = iVar13;
                  piVar1 = piVar8;
                } while ((int *)(iVar16 + (iVar11 + iVar12) * 4) != piVar8);
              }
              iVar12 = iVar12 + param_4[0x1d3];
            } while (iVar12 < iVar17);
            if (param_1 == 2) {
              iVar12 = 0;
              while( true ) {
                FUN_000a4584(piVar14 + iVar12 + 0x1e1,piVar14 + iVar12 + 0x259,iVar11);
                piVar14 = *ppiVar27;
                iVar12 = iVar12 + param_4[0x1d3];
                if (iVar17 <= iVar12) break;
                iVar11 = piVar14[0x34b];
              }
            }
          }
          memcpy((void *)(*piVar6 + 0x18),piVar14 + 0x30e,0xf4);
        }
      } while( true );
    }
    uVar28 = (local_8a8 + 0x14)[(int)local_8fc];
    ppiVar27 = ppiVar27 + 1;
    local_8f8 = local_8f8 + 1;
  } while( true );
joined_r0x0004273a:
  if (iVar13 == 0) {
    uVar35 = local_8a8[(int)local_944];
    piVar14 = *ppiVar27;
    iVar13 = *(int *)(uVar35 + 0x1b4);
    piVar14[0x34b] = *(int *)(uVar35 + 4);
    piVar14[0x34c] = iVar13;
  }
  else {
    uVar35 = local_8a8[(int)local_944];
    piVar14 = *ppiVar27;
    iVar13 = *(int *)(uVar35 + 0x1b8);
    piVar14[0x34b] = *(int *)(uVar35 + 8);
    piVar14[0x34c] = iVar13;
  }
  if (*(int *)(uVar35 + 0xdc) == 2) {
    iVar12 = FUN_00047a58(*puVar19,*piVar14,iVar12,puVar19[0x30d],puVar19 + 0x30e,iVar2,&local_8c4,2
                          ,puVar19 + 1);
  }
  else {
    iVar12 = FUN_00047968(*puVar19,*piVar14,iVar12,puVar19[0x30d],puVar19 + 0x30e,puVar19 + 0x301,
                          iVar2,&local_8c4,*(int *)(uVar35 + 0xdc));
  }
  if (iVar12 != 0) {
    return 0x3010;
  }
  uVar35 = local_8a8[(int)local_944 + 4];
  if ((int)uVar35 < 1) {
    piVar14 = *ppiVar27;
  }
  else {
    piVar14 = *ppiVar27;
    iVar13 = 0;
    uVar20 = 0;
    iVar12 = piVar14[0x34c];
    uVar31 = local_8a8[(int)local_944 + 2];
    do {
      FUN_000a8b30(*piVar14 + (iVar13 + iVar12) * 4,(uVar31 - iVar12) * 4);
      piVar14 = *ppiVar27;
      iVar12 = piVar14[0x34c];
      if ((param_4[0x37] != 0) && (5 < iVar12)) {
        iVar16 = *piVar14;
        puVar7 = local_910;
        piVar1 = (int *)(iVar16 + (iVar12 + iVar13 + -6) * 4);
        puVar33 = local_914;
        while( true ) {
          puVar33 = puVar33 + 1;
          *piVar1 = (int)((ulonglong)((longlong)*piVar1 * (longlong)(int)puVar7) >> 0x20) << 1;
          if (piVar1 + 1 == (int *)(iVar16 + (iVar12 + iVar13) * 4)) break;
          puVar7 = (uint *)*puVar33;
          piVar1 = piVar1 + 1;
        }
      }
      uVar15 = uVar28 ^ 1;
      if (iVar12 < 1) {
        uVar15 = 1;
      }
      if (uVar15 == 0) {
        iVar16 = 0;
        piVar1 = (int *)(*piVar14 + iVar13 * 4);
        do {
          iVar16 = iVar16 + 1;
          if (*piVar1 != 0) {
            uVar28 = 0;
            goto LAB_000427f2;
          }
          piVar1 = piVar1 + 1;
        } while (iVar16 < iVar12);
        uVar28 = 1;
      }
LAB_000427f2:
      uVar20 = uVar20 + 1;
      iVar13 = iVar13 + uVar31;
    } while (uVar35 != uVar20);
  }
  ppiVar27 = ppiVar27 + 1;
  __dest = *(void **)*piVar6;
  piVar14[0x30d] = local_8c4;
  memmove(__dest,(void *)((int)__dest + (int)local_918),(size_t)local_918);
  memcpy((void *)(*(int *)*piVar6 + (int)local_918),
         (void *)(param_6 + (param_8[(int)local_944] * param_7 + ((int)local_918 - iVar17)) * 2),
         (iVar17 - iVar2) * 2);
  if (param_1 <= (int)local_944 + 1) goto LAB_00042910;
  puVar19 = (undefined4 *)piVar6[1];
  local_944 = (uint *)0x1;
  iVar13 = puVar19[0x374];
  iVar12 = puVar19[0x30c];
  piVar6 = piVar6 + 1;
  goto joined_r0x0004273a;
LAB_00042910:
  if (uVar28 == 0) {
    uVar28 = 0x1f;
    iVar2 = 0;
    ppiVar27 = local_8e0;
    do {
      local_90c = local_8a8 + 8;
      local_91c = local_8a8 + 2;
      local_92c = local_8a8 + 4;
      uVar35 = local_92c[iVar2];
      if (0 < (int)uVar35) {
        uVar22 = 0;
        piVar6 = *ppiVar27;
        iVar12 = 0;
        iVar13 = 0;
        uVar31 = local_91c[iVar2];
        uVar26 = local_90c[iVar2];
        uVar20 = local_8a8[iVar2];
        iVar17 = piVar6[0x34b];
        uVar15 = local_8a8[iVar2 + 6];
        do {
          puVar33 = (uint *)(uVar26 + iVar12 * 4);
          FUN_00036448(*piVar6 + iVar13,uVar20 + 0xc,puVar33,iVar17);
          piVar6 = *ppiVar27;
          iVar17 = piVar6[0x34b];
          if (0 < iVar17) {
            do {
              puVar7 = puVar33 + 1;
              if ((int)*puVar33 <= (int)uVar28) {
                uVar28 = *puVar33;
              }
              puVar33 = puVar7;
            } while (puVar7 != (uint *)(uVar26 + (iVar17 + iVar12) * 4));
          }
          uVar22 = uVar22 + 1;
          iVar13 = iVar13 + uVar31 * 4;
          iVar12 = iVar12 + uVar15;
        } while (uVar22 != uVar35);
      }
      iVar17 = iVar2 + 1;
      ppiVar27 = ppiVar27 + 1;
      iVar2 = 1;
    } while (iVar17 < param_1);
    iVar2 = 0;
    local_910 = (uint *)0x0;
    local_918 = local_91c;
    local_908 = local_92c;
    local_914 = local_90c;
    do {
      local_8ec = local_8a8 + 6;
      local_8f8 = local_8a8 + 10;
      local_92c = local_8a8 + 4;
      uVar35 = *local_908;
      if (0 < (int)uVar35) {
        iVar12 = 0;
        uVar22 = *local_918;
        local_948 = (uint *)0x0;
        uVar15 = local_8a8[(int)local_910];
        iVar17 = local_8ec[(int)local_910] * 4;
        uVar26 = local_8f8[(int)local_910];
        uVar20 = puVar30[(int)local_910];
        uVar31 = *local_914;
        do {
          local_948 = (uint *)((int)local_948 + 1);
          iVar13 = FUN_0003649c(**local_8e0 + iVar12,uVar31,uVar15 + 0xc,(*local_8e0)[0x34b],uVar26,
                                uVar20,uVar28 - 4);
          uVar26 = uVar26 + iVar17;
          iVar12 = iVar12 + uVar22 * 4;
          if (iVar2 < iVar13) {
            iVar2 = iVar13;
          }
          uVar20 = uVar20 + iVar17;
          uVar31 = uVar31 + iVar17;
        } while (local_948 != (uint *)uVar35);
      }
      local_8e0 = local_8e0 + 1;
      local_918 = local_918 + 1;
      iVar17 = (int)local_910 + 1;
      local_914 = local_914 + 1;
      local_910 = (uint *)0x1;
      local_908 = local_908 + 1;
    } while (iVar17 < param_1);
    if (iVar2 == 0) {
      uVar35 = 0x1f;
    }
    else {
      uVar35 = (uVar28 - 4) + (LZCOUNT(iVar2) + -1 >> 1);
    }
    if (iVar11 == 2) {
      uVar35 = uVar35 - 1;
    }
    local_908 = local_92c;
    local_934 = local_8f8;
    local_8e4 = local_8ec;
    local_914 = (uint *)0x0;
    uVar20 = local_8c0[0][0x30d] + 3U;
    if ((int)uVar28 <= (int)(local_8c0[0][0x30d] + 3U)) {
      uVar20 = uVar28;
    }
    if ((int)uVar35 <= (int)uVar20) {
      uVar20 = uVar35;
    }
    local_948 = local_8a8 + 8;
    local_944 = puVar5;
    do {
      uVar35 = *local_908;
      uVar28 = *local_8e4;
      if (0 < (int)uVar35) {
        iVar17 = 0;
        uVar31 = 0;
        iVar2 = local_8c0[(int)local_914][0x34b];
        do {
          if (0 < iVar2) {
            iVar12 = iVar17 * 4;
            uVar15 = *local_948;
            piVar6 = (int *)(*local_944 + iVar12);
            piVar14 = (int *)(uVar15 + iVar12);
            piVar1 = (int *)(*local_934 + iVar12);
            piVar8 = (int *)(*puVar30 + iVar12);
            do {
              piVar9 = piVar14 + 1;
              if (*piVar14 + -4 < 0) {
                iVar13 = -uVar20;
              }
              else {
                iVar13 = (*piVar14 + -4) - uVar20;
              }
              uVar26 = iVar13 * 2;
              uVar22 = uVar26;
              if (0x1e < (int)uVar26) {
                uVar22 = 0x1f;
              }
              if ((int)uVar26 < 0) {
                iVar13 = *piVar1 << (-uVar22 & 0xff);
              }
              else {
                iVar13 = *piVar1 >> (uVar22 & 0xff);
              }
              *piVar1 = iVar13;
              *piVar6 = (int)((ulonglong)((longlong)iVar13 * 0x2940a10) >> 0x20) << 1;
              *piVar8 = *piVar8 + uVar20 * 0x4000000;
              piVar6 = piVar6 + 1;
              piVar14 = piVar9;
              piVar1 = piVar1 + 1;
              piVar8 = piVar8 + 1;
            } while ((int *)(uVar15 + iVar2 * 4 + iVar12) != piVar9);
          }
          uVar31 = uVar31 + 1;
          iVar17 = iVar17 + uVar28;
        } while (uVar31 != uVar35);
      }
      puVar30 = puVar30 + 1;
      local_948 = local_948 + 1;
      iVar2 = (int)local_914 + 1;
      local_934 = local_934 + 1;
      local_944 = local_944 + 1;
      local_914 = (uint *)0x1;
      local_908 = local_908 + 1;
      local_8e4 = local_8e4 + 1;
    } while (iVar2 < param_1);
    if (uVar20 != 0) {
      iVar2 = 0;
      piVar6 = local_8c0[0];
      while( true ) {
        iVar12 = piVar6[0x34c];
        uVar35 = *local_8e8;
        uVar28 = *local_8d8;
        iVar17 = *piVar6;
        if (0 < (int)uVar35) {
          iVar13 = 0;
          iVar16 = piVar6[0x34b];
          piVar14 = (int *)(iVar17 + iVar12 * 4);
          uVar31 = 0;
          do {
            if (0 < iVar12) {
              piVar1 = (int *)(iVar17 + iVar13 * 4);
              do {
                piVar8 = piVar1 + 1;
                *piVar1 = *piVar1 << (uVar20 & 0xff);
                piVar1 = piVar8;
              } while (piVar14 != piVar8);
            }
            iVar13 = iVar13 + uVar28;
            if (0 < iVar16) {
              iVar29 = 0;
              piVar1 = (int *)(*local_90c + *local_8fc * uVar31 * 4);
              do {
                iVar29 = iVar29 + 1;
                *piVar1 = *piVar1 - uVar20;
                iVar16 = piVar6[0x34b];
                piVar1 = piVar1 + 1;
              } while (iVar29 < iVar16);
            }
            uVar31 = uVar31 + 1;
            piVar14 = piVar14 + uVar28;
          } while (uVar31 != uVar35);
        }
        piVar6[0x30d] = piVar6[0x30d] - uVar20;
        local_90c = local_90c + 1;
        local_8fc = local_8fc + 1;
        if (param_1 <= iVar2 + 1) break;
        iVar2 = 1;
        piVar6 = local_8c0[1];
        local_8e8 = local_8e8 + 1;
        local_8d8 = local_8d8 + 1;
      }
    }
  }
  else {
    local_944 = (uint *)0x0;
    while( true ) {
      piVar6 = *local_8e0;
      uVar35 = *local_8e8;
      piVar6[0x30d] = 0;
      if (0 < (int)uVar35) {
        iVar2 = piVar6[0x34b];
        uVar20 = 0;
        do {
          if (0 < iVar2) {
            iVar17 = 0;
            iVar2 = *local_8fc * uVar20 * 4;
            puVar19 = (undefined4 *)(*puVar30 + iVar2);
            puVar4 = (undefined4 *)(*puVar5 + iVar2);
            puVar21 = (undefined4 *)(*local_8f8 + iVar2);
            puVar24 = (undefined4 *)(*puVar34 + iVar2);
            do {
              *puVar24 = 0;
              iVar17 = iVar17 + 1;
              iVar2 = piVar6[0x34b];
              *puVar21 = 0;
              *puVar19 = 0x80000000;
              *puVar4 = 0;
              puVar19 = puVar19 + 1;
              puVar4 = puVar4 + 1;
              puVar21 = puVar21 + 1;
              puVar24 = puVar24 + 1;
            } while (iVar17 < iVar2);
          }
          uVar20 = uVar20 + 1;
        } while (uVar20 != uVar35);
      }
      puVar34 = puVar34 + 1;
      local_8f8 = local_8f8 + 1;
      local_8fc = local_8fc + 1;
      puVar30 = puVar30 + 1;
      puVar5 = puVar5 + 1;
      if (param_1 <= (int)((int)local_944 + 1U)) break;
      local_944 = (uint *)uVar28;
      local_8e8 = local_8e8 + 1;
      local_8e0 = local_8e0 + 1;
    }
  }
  if (*(int *)(*param_2 + 0xdd0) != 0) {
    local_8c0[2][1] = 0;
    local_8c0[2][2] = 0;
    goto LAB_00042bf0;
  }
  if (iVar11 != 2) {
    FUN_00047754(*local_8c0[0],local_8a8[8],local_8a8[0xe],auStack_828,local_8c0[0][0x34b],
                 local_8a8[0] + 0xc,*(undefined4 *)(local_8a8[0] + 0x73c));
  }
  if ((param_1 == 2) && (local_8a8[0x15] == 0)) {
    FUN_00047754(*local_8c0[1],local_8a8[9],local_8a8[0xf],auStack_7c2,local_8c0[1][0x34b],
                 local_8a8[1] + 0xc,*(undefined4 *)(local_8a8[1] + 0x73c));
  }
  if (param_4[0x17f] == 0) goto LAB_0004232e;
  local_8a8[0x19] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_8a8[0x18] = 0;
  local_8a8[0x1a] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_8a8[0x1b] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_8a8[0x16] = 0;
  local_8a8[0x17] = local_8a8[0x19];
  local_838 = 0;
  uStack_834 = local_8a8[0x19];
  local_830 = 0;
  uStack_82c = local_8a8[0x19];
LAB_0004237e:
  local_830 = 0;
  local_838 = 0;
  local_8a8[0x18] = 0;
  local_8a8[0x16] = 0;
  local_8ec = local_8a8 + 6;
  local_8f8 = local_8a8 + 10;
  puVar30 = local_8a8 + 0x14;
  local_91c = local_8a8 + 2;
  local_92c = local_8a8 + 4;
  puVar33 = local_8a8 + 0x18;
  iVar2 = 0;
  local_930 = local_92c;
  local_948 = (uint *)param_5;
  piVar6 = param_2;
  ppiVar27 = local_8c0;
  local_8a8[0x17] = uStack_82c;
  local_8a8[0x19] = uStack_82c;
  uStack_834 = uStack_82c;
  do {
    uVar28 = *local_930;
    if (0 < (int)uVar28) {
      iVar11 = 0;
      uVar20 = local_91c[iVar2];
      puVar19 = (undefined4 *)local_8a8[iVar2];
      piVar14 = local_8c0[iVar2 + 2];
      uVar35 = 0;
      do {
        uVar31 = uVar35 + 1;
        iVar17 = **ppiVar27 + iVar11;
        iVar11 = iVar11 + uVar20 * 4;
        FUN_00031894(piVar14,puVar19 + 0x16f,*local_948 + 0x120,*puVar19,iVar17,uVar35,
                     *(undefined4 *)(*piVar6 + 0xc30));
        uVar35 = uVar31;
      } while (uVar31 != uVar28);
    }
    iVar2 = iVar2 + 1;
    ppiVar27 = ppiVar27 + 1;
    piVar6 = piVar6 + 1;
    local_948 = local_948 + 1;
    local_930 = local_930 + 1;
  } while (iVar2 < param_1);
  if (param_1 == 2) {
    FUN_00031d18(local_8c0[3],local_8c0[2],param_5[1] + 0x120,*param_5 + 0x120,
                 *(undefined4 *)(param_2[1] + 0xc30),*(undefined4 *)(*param_2 + 0xc30),
                 local_8a8[1] + 0x5bc);
  }
  uVar28 = local_8a8[0x18];
  local_948 = (uint *)local_8a8[4];
  if (0 < (int)local_8a8[4]) {
    uVar35 = 0;
    puVar5 = puVar33;
    piVar6 = local_8c0[2];
    do {
      if (local_8a8[0x14] == 0) {
        if (((local_8c0[2][1] != 0) || (local_8c0[2][2] != 0)) || (local_8c0[param_1 + 1][1] != 0))
        goto LAB_000426ee;
        uVar20 = (uint)(local_8c0[param_1 + 1][2] != 0);
      }
      else if (((piVar6[1] == 0) && (piVar6[2] == 0)) &&
              (local_8c0[param_1 + 1][uVar35 * 4 + 1] == 0)) {
        uVar20 = 0;
        if (local_8c0[param_1 + 1][uVar35 * 4 + 2] != 0) {
          uVar20 = 1;
        }
      }
      else {
LAB_000426ee:
        uVar20 = 1;
      }
      *puVar5 = uVar20;
      uVar35 = uVar35 + 1;
      puVar5 = puVar5 + 1;
      piVar6 = piVar6 + 4;
    } while (uVar35 != local_8a8[4]);
  }
  iVar2 = 0;
  do {
    if ((local_8a8[0x18] != 0) && (puVar30[iVar2] == 0)) {
      iVar11 = *(int *)(local_8a8[iVar2] + 0x1b4);
      piVar6 = local_8c0[iVar2];
      if (0 < iVar11) {
        piVar1 = (int *)*piVar6;
        piVar14 = piVar1;
        do {
          piVar8 = piVar14 + 1;
          *piVar14 = *piVar14 >> 1;
          piVar14 = piVar8;
        } while (piVar1 + iVar11 != piVar8);
      }
      iVar11 = piVar6[0x34b];
      if (0 < iVar11) {
        piVar1 = (int *)local_8a8[iVar2 + 0x12];
        piVar14 = piVar1;
        do {
          piVar8 = piVar14 + 1;
          *piVar14 = *piVar14 >> 2;
          piVar14 = piVar8;
        } while (piVar1 + iVar11 != piVar8);
      }
      piVar6[0x30d] = piVar6[0x30d] + 1;
    }
    iVar11 = iVar2 + 1;
    iVar2 = 1;
  } while (iVar11 < param_1);
  local_90c = local_8ec;
  local_910 = local_8ec;
  local_914 = (uint *)0x0;
  piVar6 = param_2;
  piVar14 = param_5;
  ppiVar27 = local_8c0;
  local_944 = local_948;
  local_908 = local_8a8 + 8;
  while( true ) {
    if (0 < (int)local_944) {
      iVar2 = 0;
      uVar20 = 0;
      puVar19 = (undefined4 *)local_8a8[(int)local_914];
      uVar35 = local_91c[(int)local_914];
      piVar1 = local_8c0[(int)local_914 + 2];
      do {
        FUN_00031e98(*piVar14 + 0x120,piVar1,*puVar19,puVar19 + 0x16f,
                     puVar19[(*ppiVar27)[0x34b] + 3],**ppiVar27 + iVar2,uVar20,
                     *(undefined4 *)(*piVar6 + 0xc30));
        if (puVar33[uVar20] != 0) {
          FUN_00036448(**ppiVar27 + iVar2,puVar19 + 3,*local_908 + *local_90c * uVar20 * 4,
                       (*ppiVar27)[0x34b]);
        }
        uVar20 = uVar20 + 1;
        iVar2 = iVar2 + uVar35 * 4;
      } while ((uint *)uVar20 != local_944);
    }
    ppiVar27 = ppiVar27 + 1;
    piVar14 = piVar14 + 1;
    local_908 = local_908 + 1;
    piVar6 = piVar6 + 1;
    local_90c = local_90c + 1;
    if (param_1 <= (int)local_914 + 1) break;
    local_944 = (uint *)local_8a8[5];
    local_914 = (uint *)0x1;
  }
  iVar2 = 1;
  uVar35 = 0;
  local_944 = local_91c;
  puVar5 = local_8f8;
  puVar7 = local_8a8;
  ppiVar27 = local_8c0;
  puVar25 = puVar30;
  local_930 = local_8a8 + 8;
  while( true ) {
    if (0 < (int)local_948) {
      iVar11 = 0;
      uVar20 = uVar28;
      puVar23 = puVar33;
      while( true ) {
        if (uVar20 != 0) {
          if (*puVar25 == 0) {
            uVar20 = FUN_00036614(**ppiVar27,*local_930,*puVar7 + 0xc,(*ppiVar27)[0x34b],*puVar5,
                                  local_8a8[iVar2 + 0xd]);
            local_8a8[iVar2 + 0x15] = uVar20;
            if ((int)uVar35 < (int)uVar20) {
              uVar35 = uVar20;
            }
          }
          else {
            iVar17 = *local_910 * iVar11 * 4;
            FUN_00036788(**ppiVar27 + *local_944 * iVar11 * 4,*local_930 + iVar17,*puVar7 + 0xc,
                         (*ppiVar27)[0x34b],*puVar5 + iVar17);
          }
        }
        if ((uint *)(iVar11 + 1U) == local_948) break;
        iVar11 = iVar11 + 1;
        puVar23 = puVar23 + 1;
        uVar20 = *puVar23;
      }
    }
    ppiVar27 = ppiVar27 + 1;
    puVar7 = puVar7 + 1;
    puVar5 = puVar5 + 1;
    local_944 = local_944 + 1;
    puVar25 = puVar25 + 1;
    local_930 = local_930 + 1;
    local_910 = local_910 + 1;
    if (param_1 <= iVar2) break;
    local_948 = (uint *)local_92c[iVar2];
    iVar2 = iVar2 + 1;
  }
  iVar2 = 0;
  do {
    if ((uVar35 != 0) && (puVar30[iVar2] == 0)) {
      iVar11 = *(int *)(local_8a8[iVar2] + 0x1b4);
      piVar6 = local_8c0[iVar2];
      if (0 < iVar11) {
        piVar1 = (int *)*piVar6;
        piVar14 = piVar1;
        do {
          piVar8 = piVar14 + 1;
          *piVar14 = *piVar14 >> (uVar35 & 0xff);
          piVar14 = piVar8;
        } while (piVar1 + iVar11 != piVar8);
      }
      uVar28 = local_8a8[iVar2 + 0x16];
      iVar11 = piVar6[0x34b];
      if (0 < iVar11) {
        piVar9 = (int *)local_8a8[iVar2 + 0xe];
        piVar14 = (int *)(local_8f8[iVar2] - 4);
        piVar1 = (int *)(local_8a8[iVar2 + 0x12] - 4);
        piVar8 = piVar9;
        do {
          piVar10 = piVar8 + 1;
          *piVar8 = *piVar8 + (uVar35 - uVar28) * -0x4000000;
          piVar14 = piVar14 + 1;
          *piVar14 = *piVar14 >> ((uVar35 - uVar28) * 2 & 0xff);
          piVar1 = piVar1 + 1;
          *piVar1 = *piVar1 >> ((uVar35 & 0x7f) << 1);
          piVar8 = piVar10;
        } while (piVar9 + iVar11 != piVar10);
      }
      piVar6[0x30d] = piVar6[0x30d] + uVar35;
    }
    iVar11 = iVar2 + 1;
    iVar2 = 1;
  } while (iVar11 < param_1);
  goto LAB_00043156;
}
