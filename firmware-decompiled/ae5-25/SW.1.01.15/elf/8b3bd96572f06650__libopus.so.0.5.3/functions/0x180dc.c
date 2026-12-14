// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00012420、FUN_0001e6d0、memmove、FUN_00017df4、FUN_0001b6f0，操作全局量 LAB_00018504，根据条件分支处理，包含循环遍历。
// 名称：FUN_000180dc
// 地址：0x180dc
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_000180dc(int *param_1,int param_2,uint param_3)

{
  short sVar1;
  int **ppiVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
  int *piVar9;
  short *psVar10;
  undefined2 *puVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  short *psVar21;
  int iVar22;
  int iVar23;
  bool bVar24;
  int *local_958 [2];
  int aiStack_950 [8];
  int local_930;
  short *local_92c;
  undefined1 *local_928;
  int local_924;
  int *local_920;
  short *local_91c;
  int local_918;
  short *local_914;
  short *local_910;
  int local_90c;
  int local_908;
  short *local_904;
  int local_900;
  undefined4 local_8fc;
  int local_8f8;
  undefined2 *local_8f4;
  int *local_8f0;
  int local_8ec;
  short *local_8e8;
  int **local_8e4;
  short *local_8e0;
  int **local_8dc;
  int local_8d8;
  int *local_8d4;
  int local_8d0;
  int *local_8cc;
  int local_8c8;
  int *local_8c4;
  int local_8c0;
  int local_8bc;
  int local_8b8;
  int local_8b4;
  short *local_8b0;
  int *local_8ac;
  undefined2 *local_8a8;
  int *local_8a4;
  int *local_89c;
  int *local_898;
  int *local_894;
  int *local_890;
  int local_88c [12];
  int aiStack_85c [12];
  int iStack_82c;
  undefined2 local_828 [360];
  undefined1 auStack_558 [1326];
  short asStack_2a [3];

  local_928 = (undefined1 *)local_958;
  local_8e8 = (short *)local_958;
  local_8e4 = &local_894;
  local_8b4 = param_1[2];
  local_8dc = &local_89c;
  local_8d8 = 0x800 - param_2;
  local_89c = param_1 + 0x15;
  local_8d4 = (int *)*param_1;
  local_8b0 = (short *)(local_8d8 * 4);
  local_8c0 = local_8d4[1];
  iVar23 = local_8d4[2];
  iVar4 = local_8d4[6];
  local_894 = local_89c + local_8d8;
  if (1 < local_8b4) {
    local_898 = local_89c + local_8c0 + 0x800;
    local_890 = local_898 + local_8d8;
  }
  local_8d0 = param_1[0xc];
  local_8b8 = param_1[5];
  bVar24 = local_8d0 == 4;
  if (local_8d0 < 5) {
    bVar24 = local_8b8 == 0;
  }
  local_8cc = local_89c + (local_8c0 + 0x800) * local_8b4;
  local_8c4 = local_8cc + local_8b4 * 0xc;
  local_8c8 = iVar4;
  local_8bc = param_2;
  local_8a4 = param_1;
  if ((!bVar24) || (param_1[0xd] != 0)) {
    iVar18 = 0;
    iVar22 = param_1[6];
    local_8cc = (int *)local_8d4[3];
    if (iVar22 <= local_8d4[3]) {
      local_8cc = (int *)iVar22;
    }
    if ((int)local_8cc < local_8b8) {
      local_8cc = (int *)local_8b8;
    }
    iVar17 = local_8b4;
    if (local_8d0 == 0) {
      iVar17 = 0x600;
    }
    iVar13 = -(param_2 * local_8b4 * 2 + 7U & 0xfffffff8);
    if (local_8d0 != 0) {
      iVar17 = 0x200;
    }
    iVar15 = (int)aiStack_950 + iVar13 + 0x20;
    do {
      if (local_8b8 < iVar22) {
        iVar16 = iVar23 * iVar18;
        iVar6 = iVar16 + local_8b8;
        psVar10 = (short *)((int)local_8c4 + (iVar6 + 0x7fffffff) * 2);
        psVar7 = (short *)(iVar23 * 0xc + iVar6 * 2 + (int)local_8c4);
        do {
          psVar10 = psVar10 + 1;
          iVar6 = *psVar10 - iVar17;
          if (*psVar10 - iVar17 < (int)*psVar7) {
            iVar6 = (int)*psVar7;
          }
          *psVar10 = (short)iVar6;
          psVar7 = psVar7 + 1;
        } while ((short *)((int)local_8c4 + (iVar16 + iVar22) * 2 + -2) != psVar10);
      }
      iVar6 = iVar18 + 1;
      iVar18 = 1;
    } while (iVar6 < local_8b4);
    iVar23 = param_1[9];
    local_8ac = (int *)param_3;
    if (0 < local_8b4) {
      local_8a8 = (undefined2 *)0x0;
      local_8c8 = 0;
      local_8e0 = (short *)(iVar4 + local_8b8 * 2);
      local_8b0 = (short *)(iVar4 + (int)local_8cc * 2);
      local_8e8 = (short *)local_958;
      do {
        if (local_8b8 < (int)local_8cc) {
          psVar10 = local_8e0;
          do {
            sVar3 = *psVar10;
            psVar10 = psVar10 + 1;
            iVar18 = (int)*psVar10 - (int)sVar3 << ((uint)local_8ac & 0xff);
            iVar4 = ((int)sVar3 << ((uint)local_8ac & 0xff)) + (int)local_8a8;
            if (0 < iVar18) {
              psVar7 = (short *)(iVar15 + iVar4 * 2);
              do {
                iVar23 = FUN_00012420(iVar23);
                psVar21 = psVar7 + 1;
                *psVar7 = (short)(iVar23 >> 0x14);
                psVar7 = psVar21;
              } while ((short *)(iVar15 + (iVar18 + iVar4) * 2) != psVar21);
            }
            FUN_0001e6d0(iVar15 + iVar4 * 2,iVar18,0x7fff,local_8a4[8]);
          } while (local_8b0 != psVar10);
        }
        local_8a8 = (undefined2 *)((int)local_8a8 + local_8bc);
        local_8c8 = local_8c8 + 1;
      } while (local_8b4 != local_8c8);
    }
    iVar18 = local_8b4;
    iVar4 = local_8bc;
    ppiVar2 = local_8dc;
    iVar17 = 0;
    iVar22 = local_8d8 + (local_8c0 >> 1);
    local_8a4[9] = iVar23;
    do {
      memmove(ppiVar2[iVar17],ppiVar2[iVar17] + iVar4,iVar22 * 4);
      piVar20 = local_8a4;
      iVar23 = iVar17 + 1;
      iVar17 = 1;
    } while (iVar23 < iVar18);
    iVar4 = local_8a4[8];
    *(undefined4 *)((int)aiStack_950 + iVar13 + 0x14) = 0;
    piVar19 = local_8c4;
    ppiVar2 = local_8e4;
    *(int *)((int)aiStack_950 + iVar13 + 0x18) = iVar4;
    piVar8 = local_8d4;
    iVar4 = piVar20[4];
    *(undefined4 *)((int)aiStack_950 + iVar13 + 8) = 0;
    *(int **)((int)aiStack_950 + iVar13 + 0xc) = local_8ac;
    *(int *)((int)aiStack_950 + iVar13 + 0x10) = iVar4;
    iVar4 = local_8b4;
    *(int *)((int)aiStack_950 + iVar13) = local_8b4;
    *(int *)((int)aiStack_950 + iVar13 + 4) = iVar4;
    *(int **)((int)local_958 + iVar13 + 4) = local_8cc;
    *(int *)((int)local_958 + iVar13) = local_8b8;
    FUN_00017df4(piVar8,iVar15,ppiVar2,piVar19);
  }
  else {
    if (local_8d0 == 0) {
      piVar20 = (int *)param_1[8];
      local_958[0] = piVar20;
      local_8c4 = (int *)local_828;
      local_8ac = local_88c;
      FUN_0001b6f0(local_8dc,local_828,0x800,local_8b4);
      local_8fc = 0x7fff;
      local_958[0] = local_88c;
      local_958[1] = piVar20;
      FUN_0001bb7c(auStack_558,local_828,0x530,0x26c);
      piVar20 = (int *)(0x2d0 - local_88c[0]);
      param_1[0xb] = (int)piVar20;
    }
    else {
      piVar20 = (int *)param_1[0xb];
      local_8c4 = (int *)local_828;
      local_8ac = local_88c;
      local_8fc = 0x6666;
      local_928 = (undefined1 *)local_958;
    }
    iVar4 = (int)piVar20 * 2;
    if (0x3ff < iVar4) {
      iVar4 = 0x400;
    }
    local_90c = iVar4 >> 1;
    local_8c8 = local_8c0 + local_8bc;
    iVar23 = -(local_8c0 * 4 + 7U & 0xfffffff8);
    local_8e8 = (short *)local_8d4[0xd];
    local_8e4 = (int **)((int)aiStack_950 + iVar23 + 0x20);
    local_930 = (local_8c0 + local_8d8 + 0x3fffffff) * 4;
    local_914 = (short *)((int)local_8c4 + (0x3ff - local_90c) * 2);
    local_910 = (short *)((int)local_8c4 + ((0x200 - local_90c) * 2 + -1) * 2);
    local_8e0 = (short *)((local_8c8 + local_8d8) * 4);
    local_8d8 = local_8d8 << 2;
    local_920 = (int *)((int)local_8e4 + local_8c0 * 4);
    local_8f4 = (undefined2 *)((int)local_8c4 + (0x400 - iVar4) * 2);
    local_900 = (0x800 - iVar4) * 4;
    local_8a8 = (undefined2 *)((int)local_8c4 + 0x800);
    local_92c = local_8e8 + local_8c0;
    local_908 = local_8c0 / 2;
    local_918 = (0x800 - local_8bc) * 4;
    local_8b8 = 0;
    local_8f8 = local_8bc << 2;
    local_924 = 0x400 - (int)piVar20;
    local_904 = asStack_2a;
    local_91c = local_92c;
    do {
      iVar18 = local_8c0;
      piVar19 = local_8dc[local_8b8];
      piVar8 = piVar19 + 0x3ff;
      piVar9 = local_8c4;
      do {
        piVar8 = piVar8 + 1;
        puVar11 = (undefined2 *)((int)piVar9 + 2);
        *(short *)piVar9 = (short)(*piVar8 + 0x800 >> 0xc);
        piVar9 = (int *)puVar11;
      } while (local_8a8 != puVar11);
      if (local_8d0 == 0) {
        iVar22 = local_8a4[8];
        *(undefined4 *)((int)local_958 + iVar23 + 4) = 0x400;
        psVar10 = local_8e8;
        *(undefined4 *)((int)local_958 + iVar23) = 0x18;
        piVar8 = local_8ac;
        *(int *)((int)aiStack_950 + iVar23) = iVar22;
        FUN_0001c828(local_8c4,piVar8,psVar10,iVar18);
        sVar3 = 1;
        *piVar8 = *piVar8 + (*piVar8 >> 0xd);
        do {
          sVar1 = sVar3 * sVar3;
          piVar8 = piVar8 + 1;
          sVar3 = sVar3 + 1;
          *piVar8 = *piVar8 + (int)((ulonglong)((longlong)*piVar8 * (longlong)(short)(sVar1 * 2)) >>
                                   0x10) * -2;
        } while (&iStack_82c != piVar8);
        local_8d4 = local_8cc + local_8b8 * 0xc;
        FUN_0001c280(local_8d4,local_8ac,0x18);
      }
      else {
        local_8d4 = local_8cc + local_8b8 * 0xc;
      }
      piVar8 = (int *)((int)piVar19 + local_900);
      piVar9 = local_8ac;
      do {
        piVar8 = piVar8 + -1;
        piVar12 = (int *)((int)piVar9 + 2);
        *(short *)piVar9 = (short)(*piVar8 + 0x800 >> 0xc);
        piVar9 = piVar12;
      } while (aiStack_85c != piVar12);
      iVar18 = local_8a4[8];
      *(int **)((int)local_958 + iVar23 + 4) = local_8ac;
      puVar11 = local_8f4;
      *(undefined4 *)((int)local_958 + iVar23) = 0x18;
      piVar8 = local_8d4;
      *(int *)((int)aiStack_950 + iVar23) = iVar18;
      FUN_0001c3e4(puVar11,piVar8,puVar11,iVar4);
      if ((int)piVar20 < 1) {
LAB_00018504:
        uVar5 = 0;
      }
      else {
        psVar7 = puVar11 + -1;
        iVar17 = 0;
        iVar22 = 0;
        iVar18 = 0;
        psVar10 = psVar7;
        do {
          psVar10 = psVar10 + 1;
          iVar13 = (int)*psVar10;
          iVar17 = iVar17 + 1;
          if (iVar22 < iVar13) {
            iVar22 = iVar13;
          }
          if (iVar13 <= iVar18) {
            iVar18 = iVar13;
          }
        } while (iVar17 < iVar4);
        iVar17 = -iVar18;
        if (-iVar18 < iVar22) {
          iVar17 = iVar22;
        }
        uVar5 = 0;
        if (iVar17 != 0) {
          if ((0x1fU - LZCOUNT(iVar17) & 0xffff) < 10) goto LAB_00018504;
          iVar17 = 0;
          iVar22 = 0;
          iVar18 = 0;
          do {
            psVar7 = psVar7 + 1;
            iVar13 = (int)*psVar7;
            iVar17 = iVar17 + 1;
            if (iVar18 < iVar13) {
              iVar18 = iVar13;
            }
            if (iVar13 <= iVar22) {
              iVar22 = iVar13;
            }
          } while (iVar17 < iVar4);
          if (iVar18 < -iVar22) {
            iVar18 = -iVar22;
          }
          if (iVar18 == 0) {
            uVar5 = 0xffffffec;
          }
          else {
            uVar5 = ((0x1fU - LZCOUNT(iVar18) & 0xffff) - 10) * 2;
          }
        }
      }
      if (local_90c < 1) {
        iVar18 = 0;
        iVar22 = 1;
      }
      else {
        iVar22 = 1;
        iVar18 = 1;
        psVar7 = local_910;
        psVar10 = local_914;
        do {
          psVar10 = psVar10 + 1;
          psVar7 = psVar7 + 1;
          iVar18 = iVar18 + ((int)*psVar10 * (int)*psVar10 >> (uVar5 & 0xff));
          iVar22 = iVar22 + ((int)*psVar7 * (int)*psVar7 >> (uVar5 & 0xff));
        } while (local_904 != psVar10);
        if (iVar22 <= iVar18) {
          iVar18 = iVar22;
        }
        iVar18 = iVar18 >> 1;
      }
      FUN_0001afb0(iVar18,iVar22);
      sVar3 = FUN_0001ada4();
      memmove(piVar19,(void *)((int)piVar19 + local_8f8),(size_t)local_8b0);
      piVar8 = local_8d4;
      iVar18 = (int)(short)local_8fc * (int)sVar3 * 2 >> 0x10;
      if (local_8c8 < 1) {
        iVar22 = 0;
      }
      else {
        iVar17 = 0;
        iVar22 = 0;
        piVar9 = (int *)((int)piVar19 + local_8d8);
        do {
          if ((int)piVar20 <= iVar17) {
            iVar17 = iVar17 - (int)piVar20;
            iVar18 = (int)(short)iVar18 * (int)sVar3 * 2 >> 0x10;
          }
          iVar15 = iVar17 + local_924;
          iVar13 = iVar17 + (0x400 - local_8bc) + local_924;
          iVar17 = iVar17 + 1;
          piVar12 = piVar9 + 1;
          *piVar9 = ((int)(short)iVar18 * (int)*(short *)((int)local_8c4 + iVar15 * 2) >> 0xf) <<
                    0xc;
          sVar1 = (short)((uint)((piVar19[iVar13] + 0x800) * 0x10) >> 0x10);
          iVar22 = iVar22 + ((int)sVar1 * (int)sVar1 >> 8);
          piVar9 = piVar12;
          local_8f0 = aiStack_85c;
          local_8ec = iVar4;
        } while ((int *)((int)piVar19 + (int)local_8e0) != piVar12);
      }
      piVar9 = (int *)((int)piVar19 + local_918);
      piVar12 = local_8ac;
      do {
        piVar9 = piVar9 + -1;
        piVar14 = (int *)((int)piVar12 + 2);
        *(short *)piVar12 = (short)(*piVar9 + 0x800 >> 0xc);
        piVar12 = piVar14;
      } while (aiStack_85c != piVar14);
      iVar18 = local_8a4[8];
      iVar17 = (int)piVar19 + (int)local_8b0;
      *(int **)((int)local_958 + iVar23 + 4) = local_8ac;
      *(int *)((int)aiStack_950 + iVar23) = iVar18;
      *(undefined4 *)((int)local_958 + iVar23) = 0x18;
      iVar18 = local_8c8;
      FUN_0001c630(iVar17,piVar8,iVar17,local_8c8);
      if (0 < iVar18) {
        iVar18 = 0;
        piVar9 = (int *)((int)piVar19 + local_8d8);
        piVar8 = piVar9;
        do {
          piVar12 = piVar8 + 1;
          sVar3 = (short)((uint)((*piVar8 + 0x800) * 0x10) >> 0x10);
          iVar18 = iVar18 + ((int)sVar3 * (int)sVar3 >> 8);
          piVar8 = piVar12;
        } while ((int *)((int)piVar19 + (int)local_8e0) != piVar12);
        if (iVar18 >> 2 < iVar22) {
          if (iVar22 < iVar18) {
            FUN_0001afb0((iVar22 >> 1) + 1,iVar18 + 1);
            sVar3 = FUN_0001ada4();
            if (0 < local_8c0) {
              psVar10 = local_8e8;
              do {
                psVar7 = psVar10 + 1;
                *piVar9 = (int)((ulonglong)
                                ((longlong)*piVar9 *
                                (longlong)
                                (short)(0x7fff - (short)((int)*psVar10 *
                                                         (int)(short)(0x7fff - sVar3) >> 0xf))) >>
                               0x10) << 1;
                psVar10 = psVar7;
                piVar9 = piVar9 + 1;
              } while (local_92c != psVar7);
            }
            if (local_8c0 < local_8c8) {
              piVar8 = (int *)((int)piVar19 + local_930);
              do {
                piVar8 = piVar8 + 1;
                *piVar8 = (int)((ulonglong)((longlong)*piVar8 * (longlong)sVar3) >> 0x10) << 1;
              } while ((int *)((int)local_8e0 + -4 + (int)piVar19) != piVar8);
            }
          }
        }
        else {
          do {
            piVar8 = piVar9 + 1;
            *piVar9 = 0;
            piVar9 = piVar8;
          } while ((int *)((int)piVar19 + (int)local_8e0) != piVar8);
        }
      }
      iVar18 = local_8a4[0x10];
      iVar22 = local_8a4[0xe];
      iVar17 = local_8a4[0x11];
      *(int *)((int)aiStack_950 + iVar23 + 0x14) = local_8a4[8];
      ppiVar2 = local_8e4;
      *(int *)((int)local_958 + iVar23 + 4) = (int)(short)-(short)iVar18;
      *(int *)((int)aiStack_950 + iVar23) = (int)(short)-(short)iVar18;
      *(undefined4 *)((int)aiStack_950 + iVar23 + 0x10) = 0;
      *(int *)((int)aiStack_950 + iVar23 + 8) = iVar17;
      *(int *)((int)aiStack_950 + iVar23 + 4) = iVar17;
      *(undefined4 *)((int)aiStack_950 + iVar23 + 0xc) = 0;
      iVar18 = local_8c0;
      *(int *)((int)local_958 + iVar23) = local_8c0;
      FUN_00013dec(ppiVar2,piVar19 + 0x800,iVar22,iVar22);
      if (1 < iVar18) {
        piVar19 = piVar19 + 0x7ff;
        psVar7 = local_8e8 + -1;
        iVar18 = 0;
        piVar9 = (int *)((int)local_8e4 + -4);
        piVar8 = local_920;
        psVar10 = local_91c;
        do {
          iVar18 = iVar18 + 1;
          psVar7 = psVar7 + 1;
          piVar8 = piVar8 + -1;
          piVar9 = piVar9 + 1;
          psVar10 = psVar10 + -1;
          piVar19 = piVar19 + 1;
          *piVar19 = (int)((ulonglong)((longlong)*piVar8 * (longlong)*psVar7) >> 0x10) * 2 +
                     (int)((ulonglong)((longlong)*piVar9 * (longlong)*psVar10) >> 0x10) * 2;
          local_8d4 = piVar20;
        } while (iVar18 < local_908);
      }
      bVar24 = local_8b8 != 0;
      iVar18 = 1;
      local_8b8 = 1;
      if (bVar24) {
        iVar18 = 2;
      }
    } while (iVar18 < local_8b4);
  }
  local_8a4[0xc] = local_8d0 + 1;
  return;
}
