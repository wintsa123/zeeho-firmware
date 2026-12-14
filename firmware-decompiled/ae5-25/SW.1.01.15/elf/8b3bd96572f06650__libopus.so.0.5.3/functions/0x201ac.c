// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001f074、FUN_0001ffd0、memcpy、memset、FUN_00019cf8，操作全局量 LAB_00020222、LAB_000202be，根据条件分支处理，包含循环遍历。
// 名称：FUN_000201ac
// 地址：0x201ac
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_000201ac(undefined4 **param_1,int *param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 *param_6,int *param_7,int param_8)

{
  undefined *puVar1;
  undefined4 **ppuVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  size_t __n;
  undefined *puVar10;
  undefined **ppuVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined **ppuVar18;
  int *piVar19;
  bool bVar20;
  undefined *local_308 [4];
  undefined **appuStack_2f8 [4];
  int local_2e8;
  int local_2e4;
  undefined *local_2e0;
  int *local_2dc;
  undefined **local_2d8;
  undefined4 **local_2d4;
  int local_2d0;
  int local_2cc;
  int local_2c8;
  int local_2c4;
  undefined4 *local_2c0;
  undefined2 *local_2bc;
  undefined8 local_2b8;
  int local_2b0 [161];

  ppuVar18 = local_308;
  local_2d0 = param_3;
  local_2dc = &local_2c8;
  local_2c8 = 0;
  local_2b8 = 0;
  local_2d4 = (undefined4 **)&__DT_PLTGOT;
  if (param_4 == 0) {
    puVar10 = (undefined *)param_2[1];
  }
  else {
    puVar10 = (undefined *)param_2[1];
    if (0 < (int)puVar10) {
      ppuVar11 = (undefined **)param_1;
      do {
        ppuVar11[0x255] = (undefined *)0x0;
        ppuVar11 = ppuVar11 + 0x429;
      } while (param_1 + (int)puVar10 * 0x429 != (undefined4 **)ppuVar11);
    }
  }
  if ((int)param_1[0x856] < (int)puVar10) {
    local_2cc = FUN_0001f074(param_1 + 0x429);
    puVar10 = (undefined *)param_2[1];
  }
  else {
    local_2cc = 0;
  }
  if (puVar10 == (undefined *)0x1) {
    if ((param_1[0x856] == (undefined4 *)0x2) && (param_2[3] == (int)param_1[0x243] * 1000)) {
      if (param_1[0x255] == (undefined4 *)0x0) {
        local_2e0 = puVar10;
LAB_00020222:
        iVar13 = 0;
        iVar16 = local_2cc;
        local_2d8 = (undefined **)param_1;
        do {
          iVar8 = param_2[4];
          if ((iVar8 == 0) || (iVar8 == 10)) {
            param_1[0x245] = (undefined4 *)0x2;
            param_1[0x256] = (undefined4 *)0x1;
          }
          else if (iVar8 == 0x14) {
            param_1[0x245] = (undefined4 *)0x4;
            param_1[0x256] = (undefined4 *)0x1;
          }
          else if (iVar8 == 0x28) {
            param_1[0x256] = (undefined4 *)0x2;
            param_1[0x245] = (undefined4 *)0x4;
          }
          else {
            if (iVar8 != 0x3c) {
              return -0xcb;
            }
            param_1[0x245] = (undefined4 *)0x4;
            param_1[0x256] = (undefined4 *)0x3;
          }
          uVar7 = param_2[3] >> 10;
          if ((uVar7 & 0xfffffff7) != 7 && uVar7 != 0xb) {
            return -200;
          }
          iVar8 = FUN_0001ffd0(param_1,uVar7 + 1,param_2[2]);
          puVar10 = (undefined *)param_2[1];
          iVar13 = iVar13 + 1;
          param_1 = param_1 + 0x429;
          iVar16 = iVar16 + iVar8;
        } while (iVar13 < (int)puVar10);
        puVar5 = (undefined *)*param_2;
        local_2cc = iVar16;
        param_1 = (undefined4 **)local_2d8;
        goto joined_r0x00020668;
      }
      puVar5 = (undefined *)*param_2;
      local_2e0 = puVar10;
    }
    else {
      local_2e0 = (undefined *)param_1[0x255];
      if (param_1[0x255] == (undefined4 *)0x0) goto LAB_00020222;
      puVar5 = (undefined *)*param_2;
      local_2e0 = (undefined *)0x0;
      if (puVar5 != (undefined *)0x2) goto LAB_000202be;
LAB_00020648:
      puVar5 = (undefined *)0x2;
    }
  }
  else {
    local_2e0 = (undefined *)param_1[0x255];
    if (param_1[0x255] == (undefined4 *)0x0) {
      if (0 < (int)puVar10) goto LAB_00020222;
    }
    else {
      local_2e0 = (undefined *)0x0;
    }
    puVar5 = (undefined *)*param_2;
joined_r0x00020668:
    if (puVar5 == (undefined *)0x2) {
      if (puVar10 != (undefined *)0x2) goto LAB_00020648;
      if ((param_1[0x855] == (undefined4 *)0x1) || (param_1[0x856] == (undefined4 *)0x1)) {
        param_1[0x852] = (undefined4 *)0x0;
        param_1[0x854] = (undefined4 *)0x0;
        memcpy(param_1 + 0x689,param_1 + 0x260,300);
        puVar5 = (undefined *)*param_2;
        puVar10 = (undefined *)param_2[1];
      }
      else {
        puVar5 = (undefined *)0x2;
      }
    }
  }
LAB_000202be:
  iVar16 = param_2[2];
  param_1[0x855] = (undefined4 *)puVar5;
  param_1[0x856] = (undefined4 *)puVar10;
  if (40000 < iVar16 - 8000U) {
    return -200;
  }
  if (local_2d0 == 1) {
    if (puVar10 == (undefined *)0x2) {
LAB_000206b6:
      local_2b8 = CONCAT44((int)*(short *)((int)param_1 + 0x214a),(int)*(short *)(param_1 + 0x852));
LAB_000206c6:
      if (*local_2dc == 0) {
LAB_00020498:
        if (param_1[0x857] == (undefined4 *)0x1) {
          memset(param_1 + 0x57a,0,0x3c0);
          puVar10 = *(undefined **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar5 = *(undefined **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar1 = *(undefined **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          param_1[0x56a] = (undefined4 *)0x0;
          param_1[0x56b] = (undefined4 *)puVar10;
          param_1[0x56c] = (undefined4 *)puVar5;
          param_1[0x56d] = (undefined4 *)puVar1;
          param_1[0x56e] = (undefined4 *)0x0;
          param_1[0x56f] = (undefined4 *)puVar10;
          param_1[0x570] = (undefined4 *)puVar5;
          param_1[0x571] = (undefined4 *)puVar1;
          param_1[0x572] = (undefined4 *)0x0;
          param_1[0x573] = (undefined4 *)puVar10;
          param_1[0x574] = (undefined4 *)puVar5;
          param_1[0x575] = (undefined4 *)puVar1;
          param_1[0x576] = (undefined4 *)0x0;
          param_1[0x577] = (undefined4 *)puVar10;
          param_1[0x578] = (undefined4 *)puVar5;
          param_1[0x579] = (undefined4 *)puVar1;
          *(undefined1 *)(param_1 + 0x66b) = 10;
          puVar10 = (undefined *)param_2[1];
          iVar16 = param_2[2];
          puVar5 = (undefined *)*param_2;
          param_1[0x66a] = (undefined4 *)0x64;
          param_1[0x67b] = (undefined4 *)0x1;
          param_1[0x83a] = (undefined4 *)0x0;
          goto LAB_00020500;
        }
      }
      puVar10 = (undefined *)param_2[1];
      iVar16 = param_2[2];
      puVar5 = (undefined *)*param_2;
    }
  }
  else {
    if (param_1[0x255] == (undefined4 *)0x0) {
      if (0 < (int)puVar10) {
        ppuVar11 = (undefined **)(param_1 + 0x259);
        iVar16 = 0;
        do {
          if (0 < (int)ppuVar11[-3]) {
            iVar13 = 0;
            ppuVar3 = ppuVar11;
            do {
              puVar10 = (undefined *)FUN_00019cf8(param_5,1);
              iVar13 = iVar13 + 1;
              *ppuVar3 = puVar10;
              ppuVar3 = ppuVar3 + 1;
            } while (iVar13 < (int)ppuVar11[-3]);
          }
          puVar10 = (undefined *)FUN_00019cf8(param_5,1);
          ppuVar2 = local_2d4;
          iVar16 = iVar16 + 1;
          ppuVar11[3] = puVar10;
          puVar10 = (undefined *)param_2[1];
          ppuVar11 = ppuVar11 + 0x429;
        } while (iVar16 < (int)puVar10);
        if (0 < (int)puVar10) {
          ppuVar11 = (undefined **)(param_1 + 0x25d);
          iVar16 = 0;
          do {
            while( true ) {
              ppuVar11[0] = (undefined *)0x0;
              ppuVar11[1] = (undefined *)0x0;
              ppuVar11[1] = (undefined *)0x0;
              ppuVar11[2] = (undefined *)0x0;
              if (ppuVar11[-1] != (undefined *)0x0) break;
LAB_00020358:
              puVar10 = (undefined *)param_2[1];
              iVar16 = iVar16 + 1;
              ppuVar11 = ppuVar11 + 0x429;
              if ((int)puVar10 <= iVar16) goto LAB_000203ca;
            }
            if (ppuVar11[-7] == (undefined *)0x1) {
              *ppuVar11 = (undefined *)0x1;
              goto LAB_00020358;
            }
            iVar13 = FUN_00019d1c(param_5,*(undefined4 *)
                                           ((int)ppuVar2[0x5e] + (int)(ppuVar11[-7] + -2) * 4),8);
            puVar10 = ppuVar11[-7];
            if ((int)puVar10 < 1) goto LAB_00020358;
            puVar5 = (undefined *)0x0;
            ppuVar3 = ppuVar11;
            do {
              uVar7 = (uint)puVar5 & 0xff;
              puVar5 = puVar5 + 1;
              *ppuVar3 = (undefined *)(iVar13 + 1 >> uVar7 & 1);
              ppuVar3 = ppuVar3 + 1;
            } while (puVar5 != puVar10);
            puVar10 = (undefined *)param_2[1];
            iVar16 = iVar16 + 1;
            ppuVar11 = ppuVar11 + 0x429;
          } while (iVar16 < (int)puVar10);
        }
      }
LAB_000203ca:
      if (local_2d0 == 0) {
        puVar5 = (undefined *)param_1[0x256];
        if (0 < (int)puVar5) {
          local_2d8 = (undefined **)(param_1 + 0x686);
          iVar16 = 0;
          do {
            if (0 < (int)puVar10) {
              ppuVar11 = (undefined **)(param_1 + iVar16);
              iVar13 = 0;
              local_2d4 = param_1;
              do {
                if (ppuVar11[0x25d] != (undefined *)0x0) {
                  if ((iVar13 == 0 && puVar10 == (undefined *)0x2) &&
                     (FUN_0002a078(param_5,&local_2b8), local_2d8[iVar16] == (undefined *)0x0)) {
                    FUN_0002a160(param_5,local_2dc);
                  }
                  local_308[0] = (undefined *)0x0;
                  if ((iVar16 != 0) &&
                     (local_308[0] = (undefined *)0x0, ppuVar11[0x25c] != (undefined *)0x0)) {
                    local_308[0] = (undefined *)0x2;
                  }
                  FUN_0001fb08(param_1,param_5,iVar16,1);
                  local_308[0] = (undefined *)param_1[0x246];
                  FUN_0001fe10(param_5,local_2b0,(int)*(char *)((int)param_1 + 0xacd),
                               (int)*(char *)((int)param_1 + 0xace));
                }
                puVar10 = (undefined *)param_2[1];
                iVar13 = iVar13 + 1;
                ppuVar11 = ppuVar11 + 0x429;
                param_1 = param_1 + 0x429;
              } while (iVar13 < (int)puVar10);
              puVar5 = (undefined *)local_2d4[0x256];
              param_1 = local_2d4;
            }
            iVar16 = iVar16 + 1;
          } while (iVar16 < (int)puVar5);
        }
        if (puVar10 == (undefined *)0x2) goto LAB_0002046a;
      }
      else if (puVar10 == (undefined *)0x2) {
LAB_000208a8:
        if ((local_2d0 != 2) || (param_1[(int)((int)param_1[0x255] + 0x25d)] != (undefined4 *)0x1))
        goto LAB_000206b6;
        FUN_0002a078(param_5,&local_2b8);
        puVar10 = (undefined *)param_1[(int)((int)param_1[0x255] + 0x686)];
        goto joined_r0x000208de;
      }
    }
    else {
      if (puVar10 != (undefined *)0x2) goto LAB_00020500;
      if (local_2d0 != 0) goto LAB_000208a8;
LAB_0002046a:
      FUN_0002a078(param_5,&local_2b8);
      puVar10 = (undefined *)param_1[(int)((int)param_1[0x255] + 0x682)];
joined_r0x000208de:
      if (puVar10 == (undefined *)0x0) {
        FUN_0002a160(param_5,local_2dc);
        puVar10 = (undefined *)param_2[1];
        if (puVar10 == (undefined *)0x2) goto LAB_000206c6;
      }
      else {
        puVar10 = (undefined *)param_2[1];
        *local_2dc = 0;
        if (puVar10 == (undefined *)0x2) goto LAB_00020498;
      }
    }
    iVar16 = param_2[2];
    puVar5 = (undefined *)*param_2;
  }
LAB_00020500:
  local_2e8 = (int)puVar5 * iVar16;
  local_2e4 = param_2[3] * (int)puVar10;
  if (param_2[3] * (int)puVar10 < (int)puVar5 * iVar16) {
    local_2d4 = &local_2c0;
    appuStack_2f8[2] = local_308;
    local_2c0 = param_6;
    local_2bc = (undefined2 *)((int)param_6 + (int)((int)param_1[0x246] + 2) * 2);
  }
  else {
    local_2d4 = &local_2c0;
    appuStack_2f8[2] = local_308;
    iVar16 = -((int)puVar10 * ((int)param_1[0x246] + 2) * 2 + 7U & 0xfffffff8);
    ppuVar18 = (undefined **)((int)local_308 + iVar16);
    local_2c0 = (undefined4 *)((int)appuStack_2f8 + iVar16);
    local_2bc = (undefined2 *)((int)local_2c0 + (int)((int)param_1[0x246] + 2) * 2);
  }
  if (local_2d0 == 0) {
    bVar20 = *local_2dc == 0;
  }
  else if (param_1[0x857] == (undefined4 *)0x0) {
    bVar20 = true;
  }
  else {
    if (local_2d0 == 2 && puVar10 == (undefined *)0x2) {
      bVar20 = param_1[(int)((int)param_1[0x67e] + 0x686)] == (undefined4 *)0x1;
      goto LAB_00020568;
    }
    bVar20 = false;
  }
  if ((int)puVar10 < 1) {
    local_2d8 = (undefined **)&local_2c4;
    ppuVar11 = (undefined **)local_2c0;
LAB_000206de:
    if (puVar10 == (undefined *)0x2 && puVar5 == (undefined *)0x2) {
      puVar9 = local_2d4[1];
      ppuVar18[1] = *local_2d8;
      *ppuVar18 = (undefined *)param_1[0x243];
      FUN_00026e80(param_1 + 0x852,ppuVar11,puVar9,&local_2b8);
      appuStack_2f8[3] = (undefined **)*local_2d8;
    }
    else {
      appuStack_2f8[3] = (undefined **)*local_2d8;
      *ppuVar11 = (undefined *)param_1[0x853];
      param_1[0x853] = (undefined4 *)*(undefined **)((int)ppuVar11 + (int)appuStack_2f8[3] * 2);
    }
    iVar16 = FUN_00036c28(param_2[2] * (int)appuStack_2f8[3],(short)param_1[0x243] * 1000);
    *param_7 = iVar16;
    iVar13 = *param_2;
    if (iVar13 == 2) {
      iVar16 = -(iVar16 * 2 + 7U & 0xfffffff8);
      piVar19 = (int *)((int)ppuVar18 + iVar16);
      puVar9 = (undefined4 *)((int)ppuVar18 + iVar16 + 0x10);
    }
    else {
      puVar9 = param_6;
      piVar19 = (int *)ppuVar18;
    }
    if (local_2e4 < local_2e8) {
      puVar10 = (undefined *)param_1[0x246];
      iVar16 = param_2[1];
      local_2e4 = (int)appuStack_2f8[3];
      __n = iVar16 * (int)(puVar10 + 2) * 2;
      puVar15 = (undefined4 *)((int)piVar19 + (0x10 - (__n + 7 & 0xfffffff8)));
      memcpy(puVar15,param_6,__n);
      *local_2d4 = puVar15;
      local_2d4[1] = (undefined4 *)((int)puVar15 + (int)(puVar10 + 2) * 2);
      ppuVar11 = (undefined **)local_2e4;
    }
    else {
      iVar16 = param_2[1];
      ppuVar11 = appuStack_2f8[3];
    }
    ppuVar2 = local_2d4;
    iVar8 = iVar13;
    if (iVar16 <= iVar13) {
      iVar8 = iVar16;
    }
    if (0 < iVar8) {
      ppuVar3 = (undefined **)(param_1 + 0x260);
      iVar14 = 0;
      iVar8 = local_2cc;
      while( true ) {
        iVar16 = FUN_0002936c(ppuVar3,puVar9,(int)ppuVar2[iVar14] + 2,ppuVar11);
        iVar13 = *param_2;
        iVar8 = iVar8 + iVar16;
        if ((iVar13 == 2) && (iVar16 = *param_7, 0 < iVar16)) {
          puVar6 = (undefined2 *)((int)puVar9 + -2);
          iVar12 = 0;
          do {
            puVar6 = puVar6 + 1;
            *(undefined2 *)((int)param_6 + iVar12 * 4 + iVar14 * 2) = *puVar6;
            iVar12 = iVar12 + 1;
          } while (iVar16 != iVar12);
        }
        iVar16 = param_2[1];
        iVar14 = iVar14 + 1;
        ppuVar3 = ppuVar3 + 0x429;
        iVar12 = iVar13;
        if (iVar16 <= iVar13) {
          iVar12 = iVar16;
        }
        if (iVar12 <= iVar14) break;
        ppuVar11 = (undefined **)*local_2d8;
      }
      local_2cc = iVar8;
    }
    if (iVar13 == 2 && iVar16 == 1) {
      if (local_2e0 == (undefined *)0x0) {
        iVar16 = *param_7;
        if (0 < iVar16) {
          puVar9 = param_6;
          do {
            puVar15 = puVar9 + 1;
            *(undefined2 *)((int)puVar9 + 2) = *(undefined2 *)puVar9;
            puVar9 = puVar15;
          } while (param_6 + iVar16 != puVar15);
        }
      }
      else {
        iVar16 = FUN_0002936c(param_1 + 0x689,puVar9,(int)*local_2d4 + 2,*local_2d8);
        iVar13 = *param_7;
        local_2cc = local_2cc + iVar16;
        if (0 < iVar13) {
          puVar15 = puVar9;
          do {
            puVar17 = (undefined4 *)((int)puVar15 + 2);
            *(undefined2 *)((int)param_6 + 2) = *(undefined2 *)puVar15;
            param_6 = param_6 + 1;
            puVar15 = puVar17;
          } while (puVar17 != (undefined4 *)((int)puVar9 + iVar13 * 2));
        }
      }
    }
    if (param_1[0x411] == (undefined4 *)0x2) {
      local_2b0[0] = 6;
      local_2b0[1] = 4;
      local_2b0[2] = 3;
      param_2[5] = (int)param_1[0x241] * local_2b0[(int)((int)param_1[0x243] + -8) >> 2];
    }
    else {
      param_2[5] = 0;
    }
    if (local_2d0 == 1) {
      if ((0 < (int)param_1[0x856]) &&
         (*(undefined1 *)(param_1 + 0x242) = 10, param_1[0x856] != (undefined4 *)0x1)) {
        *(undefined1 *)(param_1 + 0x66b) = 10;
      }
    }
    else {
      param_1[0x857] = (undefined4 *)*local_2dc;
    }
    return local_2cc;
  }
LAB_00020568:
  uVar7 = 0;
  appuStack_2f8[3] = (undefined **)(param_1 + 0x429);
  appuStack_2f8[1] = (undefined **)local_2c0;
  local_2d8 = (undefined **)&local_2c4;
  do {
    if ((int)((int)param_1[0x255] - uVar7) < 1) {
      uVar4 = 0;
      ppuVar11 = (undefined **)(param_1 + uVar7 * 0x429);
    }
    else if (local_2d0 == 2) {
      ppuVar11 = (undefined **)(param_1 + uVar7 * 0x429);
      uVar4 = 0;
      if (ppuVar11[((int)param_1[0x255] - uVar7) + 0x25c] != (undefined *)0x0) {
        uVar4 = 2;
      }
    }
    else if ((uVar7 == 0) || (param_1[0x857] == (undefined4 *)0x0)) {
      uVar4 = 2;
      ppuVar11 = (undefined **)(param_1 + uVar7 * 0x429);
    }
    else {
      uVar4 = uVar7;
      ppuVar11 = appuStack_2f8[3];
    }
    puVar9 = local_2d4[uVar7];
    ppuVar18[2] = (undefined *)param_8;
    ppuVar18[1] = (undefined *)uVar4;
    *ppuVar18 = (undefined *)local_2d0;
    iVar16 = FUN_0001f7f8(ppuVar11,param_5,puVar9 + 1,&local_2c4);
    local_2cc = local_2cc + iVar16;
    while( true ) {
      ppuVar3 = appuStack_2f8[3];
      puVar10 = (undefined *)param_2[1];
      uVar7 = uVar7 + 1;
      ppuVar11[0x255] = ppuVar11[0x255] + 1;
      if ((int)puVar10 <= (int)uVar7) {
        puVar5 = (undefined *)*param_2;
        ppuVar11 = appuStack_2f8[1];
        goto LAB_000206de;
      }
      if (bVar20 || ((uVar7 ^ 1) & 1) != 0) break;
      memset(local_2d4[uVar7] + 1,0,local_2c4 << 1);
      ppuVar11 = ppuVar3;
    }
  } while( true );
}
