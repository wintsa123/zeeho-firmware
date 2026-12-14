// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c918、FUN_0007cbb8、FUN_00080798、FUN_0007c724、__stack_chk_fail，操作全局量 DAT_00094314、DAT_00094316，根据条件分支处理，包含循环遍历。
// 名称：FUN_000660ec
// 地址：0x660ec
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000660ec(int *param_1,undefined4 param_2,ushort *param_3)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  ushort *puVar14;
  int *piVar15;
  uint uVar16;
  ushort *puVar17;
  uint uVar18;
  short *psVar19;
  bool bVar20;
  uint local_88c;
  int local_888;
  int local_87c;
  ushort local_860 [528];
  undefined1 auStack_440 [1044];
  int local_2c;

  puVar17 = local_860;
  local_2c = __stack_chk_guard;
  (*WebRtcNsx_AnalysisUpdate)(param_1,puVar17,param_2);
  iVar3 = FUN_0007c918(puVar17,param_1[0x30a],param_1 + 0xd4f);
  param_1[0xd4e] = iVar3;
  param_1[0x4a8] = 0;
  iVar3 = (*WebRtcSpl_MaxAbsValueW16)(puVar17,param_1[0x30a]);
  if (iVar3 == 0) {
    param_1[0xd50] = 0;
    param_1[0x4a8] = 1;
  }
  else {
    uVar2 = (ushort)iVar3;
    if (iVar3 < 0) {
      uVar2 = ~uVar2;
    }
    uVar4 = (uint)(short)uVar2;
    if ((uVar4 & 0xff80) == 0) {
      local_87c = 8;
    }
    else {
      local_87c = 0;
    }
    uVar13 = uVar4 << local_87c;
    if ((uVar13 & 0xf800) == 0) {
      local_87c = local_87c + 4;
      uVar13 = uVar4 << local_87c;
    }
    if ((uVar13 & 0xe000) == 0) {
      local_87c = local_87c + 2;
      uVar13 = uVar4 << local_87c;
    }
    if ((uVar13 & 0xc000) == 0) {
      local_87c = local_87c + 1;
    }
    param_1[0xd50] = local_87c;
    uVar13 = local_87c - param_1[0x4a7];
    iVar5 = param_1[0x30e];
    uVar4 = -uVar13 & ~((int)-uVar13 >> 0x1f);
    param_1[0x4a7] = param_1[0x4a7] - uVar4;
    (*WebRtcNsx_NormalizeRealBuffer)(param_1,puVar17,auStack_440);
    FUN_0007cbb8(param_1[0xd51],auStack_440,puVar17);
    uVar18 = param_1[0x30b];
    *(undefined2 *)(param_1 + 0xcce) = 0;
    iVar3 = uVar18 * 2;
    *(undefined2 *)((int)param_1 + iVar3 + 0x3338) = 0;
    *(ushort *)(param_1 + 0xc4e) = local_860[0];
    uVar2 = puVar17[param_1[0x30a]];
    *(ushort *)((int)param_1 + iVar3 + 0x3138) = uVar2;
    uVar7 = *(ushort *)(param_1 + 0xc4e);
    iVar6 = (int)(short)uVar2 * (int)(short)uVar2 + (int)(short)uVar7 * (int)(short)uVar7;
    param_1[0x41e] = iVar6;
    if ((uVar7 & 0x8000) != 0) {
      uVar7 = -uVar7;
    }
    *param_3 = uVar7;
    uVar2 = *(ushort *)((int)param_1 + iVar3 + 0x3138);
    uVar10 = (uint)uVar2;
    iVar8 = param_1[0x56b];
    if ((uVar2 & 0x8000) != 0) {
      uVar10 = -uVar10;
    }
    uVar11 = uVar10 & 0xffff;
    param_3[uVar18] = (ushort)uVar10;
    uVar2 = *param_3;
    iVar9 = uVar11 + uVar2;
    param_1[0x41f] = iVar9;
    if (iVar8 < 0x32) {
      uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
      if (uVar11 == 0) {
        local_88c = 0;
      }
      param_1[0x424] = (uint)param_1[0x424] >> (uVar4 & 0xff);
      param_1[uVar18 + 0x424] = (uint)param_1[uVar18 + 0x424] >> (uVar4 & 0xff);
      param_1[0x424] = param_1[0x424] + ((int)(uint)uVar2 >> (uVar13 & 0xff));
      param_1[uVar18 + 0x424] = param_1[uVar18 + 0x424] + ((int)uVar11 >> (uVar13 & 0xff));
      if (uVar11 != 0) {
        uVar16 = uVar10 << 0x10;
        if ((uVar16 & 0xff000000) == 0) {
          uVar16 = uVar10 << 0x18;
          sVar1 = 0x18;
        }
        else {
          sVar1 = 0x10;
        }
        if ((uVar16 & 0xf0000000) == 0) {
          sVar1 = sVar1 + 4;
          uVar16 = uVar11 << sVar1;
        }
        if ((uVar16 & 0xc0000000) == 0) {
          sVar1 = sVar1 + 2;
          uVar16 = uVar11 << sVar1;
        }
        if (-1 < (int)uVar16) {
          sVar1 = sVar1 + 1;
          uVar16 = uVar11 << sVar1;
        }
        local_88c = (uint)(short)(*(short *)(WebRtcNsx_kLogTableFrac +
                                            ((uVar16 & 0x7fffffff) >> 0x17) * 2) +
                                 (0x1f - sVar1) * 0x100);
      }
      local_888 = (int)(local_88c * (int)*(short *)(&DAT_00094314 + iVar3)) >> 3;
      if (1 < uVar18) {
        psVar19 = &DAT_00094316;
        puVar12 = (uint *)(param_1 + 0x425);
        uVar18 = 1;
        piVar15 = param_1;
        while( true ) {
          uVar2 = puVar17[2];
          *(ushort *)((int)piVar15 + 0x313a) = uVar2;
          uVar7 = puVar17[3];
          *(ushort *)((int)piVar15 + 0x333a) = -uVar7;
          param_1[0x41e] =
               iVar6 + (int)(short)uVar7 * (int)(short)uVar7 + (int)(short)uVar2 * (int)(short)uVar2
          ;
          uVar10 = FUN_00080798();
          iVar9 = param_1[0x41f];
          uVar11 = uVar10 & 0xffff;
          param_3 = param_3 + 1;
          *param_3 = (ushort)uVar10;
          iVar9 = uVar11 + iVar9;
          param_1[0x41f] = iVar9;
          *puVar12 = (*puVar12 >> (uVar4 & 0xff)) + ((int)uVar11 >> (uVar13 & 0xff));
          if (4 < uVar18) {
            iVar3 = 0;
            if (uVar11 != 0) {
              uVar16 = uVar10 << 0x10;
              if ((uVar16 & 0xff000000) == 0) {
                uVar16 = uVar10 << 0x18;
                sVar1 = 0x18;
              }
              else {
                sVar1 = 0x10;
              }
              if ((uVar16 & 0xf0000000) == 0) {
                sVar1 = sVar1 + 4;
                uVar16 = uVar11 << sVar1;
              }
              if ((uVar16 & 0xc0000000) == 0) {
                sVar1 = sVar1 + 2;
                uVar16 = uVar11 << sVar1;
              }
              if (-1 < (int)uVar16) {
                sVar1 = sVar1 + 1;
                uVar16 = uVar11 << sVar1;
              }
              iVar3 = (int)(short)((0x1f - sVar1) * 0x100 +
                                  *(short *)(WebRtcNsx_kLogTableFrac +
                                            ((uVar16 & 0x7fffffff) >> 0x17) * 2));
            }
            local_88c = local_88c + iVar3;
            local_888 = local_888 + (iVar3 * *psVar19 >> 3);
          }
          uVar18 = uVar18 + 1;
          puVar17 = puVar17 + 2;
          piVar15 = (int *)((int)piVar15 + 2);
          puVar12 = puVar12 + 1;
          psVar19 = psVar19 + 1;
          if ((uint)param_1[0x30b] <= uVar18) break;
          iVar6 = param_1[0x41e];
        }
      }
      param_1[0x423] =
           ((uint)param_1[0x423] >> (uVar4 & 0xff)) +
           (((uint)*(ushort *)((int)param_1 + 0x50a) * iVar9 >> (param_1[0x30e] + 8U & 0xff)) >>
           (uVar13 & 0xff));
      if (*param_1 == 8000) {
        iVar8 = 0x246d;
        uVar4 = 0x48da;
        uVar13 = 0x246d;
        iVar6 = 0x16f3;
        iVar3 = (int)(short)(-0x6bd0 - (short)((uint)((param_1[0x30c] + -5) * 0x2b2e) >> 2));
      }
      else {
        iVar8 = 0x58f2;
        iVar3 = 0x4825;
        uVar13 = 0x58f2;
        uVar4 = 0xb1e4;
        iVar6 = 0x4221;
      }
      if (local_88c == 0) {
        uVar18 = 0x13;
        uVar10 = 0x10;
      }
      else {
        if ((int)local_88c < 0) {
          uVar18 = ~local_88c;
        }
        else {
          uVar18 = local_88c;
        }
        if ((uVar18 & 0xffff8000) == 0) {
          iVar9 = 0x10;
        }
        else {
          iVar9 = 0;
        }
        uVar10 = uVar18 << iVar9;
        if ((uVar10 & 0xff800000) == 0) {
          iVar9 = iVar9 + 8;
          uVar10 = uVar18 << iVar9;
        }
        if ((uVar10 & 0xf8000000) == 0) {
          iVar9 = iVar9 + 4;
          uVar10 = uVar18 << iVar9;
        }
        if ((uVar10 & 0xe0000000) == 0) {
          iVar9 = iVar9 + 2;
          uVar10 = uVar18 << iVar9;
        }
        if ((uVar10 & 0xc0000000) == 0) {
          iVar9 = iVar9 + 1;
        }
        uVar10 = 0x10 - iVar9;
        if ((int)uVar10 < 0) {
          uVar18 = 3;
          uVar10 = 0;
        }
        else {
          uVar18 = 0x13 - iVar9;
        }
      }
      iVar3 = iVar3 >> (uVar10 & 0xff);
      uVar11 = local_888 >> 0xc;
      uVar16 = (int)(local_88c << 1) >> (uVar10 & 0xff) & 0xffff;
      bVar20 = uVar11 < uVar13;
      if (bVar20) {
        uVar4 = (int)uVar4 >> (uVar10 & 0xff);
      }
      else {
        uVar11 = uVar11 >> (uVar10 & 0xff);
      }
      if (bVar20) {
        uVar4 = uVar4 & 0xffff;
      }
      iVar6 = FUN_0007c724(iVar6 * uVar16 - uVar11 * uVar4,iVar3);
      iVar9 = param_1[0x4a5];
      iVar6 = iVar6 + (iVar5 - local_87c) * 0x800;
      iVar5 = iVar8 * uVar16 - (param_1[0x30c] + -5) * (local_888 >> (uVar18 & 0xff));
      if (-1 < iVar6) {
        iVar9 = iVar9 + iVar6;
      }
      param_1[0x4a5] = iVar9;
      if (0 < iVar5) {
        uVar4 = FUN_0007c724(iVar5,iVar3);
        uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
        if ((int)uVar4 < 0x4001) {
          iVar3 = param_1[0x4a6] + uVar4;
        }
        else {
          iVar3 = param_1[0x4a6] + 0x4000;
        }
        param_1[0x4a6] = iVar3;
      }
    }
    else if (1 < uVar18) {
      puVar14 = (ushort *)(param_1 + 0xc4e);
      piVar15 = param_1 + 0xcce;
      uVar4 = 1;
      while( true ) {
        uVar2 = puVar17[2];
        uVar4 = uVar4 + 1;
        uVar7 = puVar17[3];
        puVar17 = puVar17 + 2;
        puVar14 = puVar14 + 1;
        *puVar14 = uVar2;
        piVar15 = (int *)((int)piVar15 + 2);
        *(ushort *)piVar15 = -uVar7;
        param_1[0x41e] =
             iVar6 + (int)(short)uVar7 * (int)(short)uVar7 + (int)(short)uVar2 * (int)(short)uVar2;
        uVar2 = FUN_00080798();
        iVar3 = param_1[0x41f];
        uVar13 = param_1[0x30b];
        param_3 = param_3 + 1;
        *param_3 = uVar2;
        param_1[0x41f] = iVar3 + (uint)uVar2;
        if (uVar13 <= uVar4) break;
        iVar6 = param_1[0x41e];
      }
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
