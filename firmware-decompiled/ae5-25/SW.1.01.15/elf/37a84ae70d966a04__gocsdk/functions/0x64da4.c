// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006496c、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00064da4
// 地址：0x64da4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00064da4(int param_1,ushort *param_2,int param_3,undefined2 *param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ushort *puVar6;
  ushort *puVar5;
  int *piVar7;
  uint uVar8;
  short *psVar9;
  short sVar10;
  short sVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  short *psVar17;
  short *psVar18;
  bool bVar19;
  int local_16c;
  ushort *local_164;
  int local_160;
  short sStack_132;
  short local_130 [130];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar13 = (int)(short)((short)*(undefined4 *)(param_1 + 0xc38) -
                       (short)*(undefined4 *)(param_1 + 0x3540));
  iVar15 = *(int *)(param_1 + 0xc30);
  if (iVar13 < 0) {
    sVar10 = -*(short *)(WebRtcNsx_kLogTable + iVar13 * -2);
  }
  else {
    sVar10 = *(short *)(WebRtcNsx_kLogTable + iVar13 * 2);
  }
  if (iVar15 != 0) {
    psVar9 = local_130;
    puVar5 = param_2;
    do {
      puVar6 = puVar5 + 1;
      uVar16 = (uint)*puVar5;
      if (uVar16 == 0) {
        *psVar9 = sVar10;
      }
      else {
        uVar8 = uVar16 << 0x10;
        if ((uVar8 & 0xff000000) == 0) {
          uVar8 = uVar16 << 0x18;
          sVar11 = 0x18;
        }
        else {
          sVar11 = 0x10;
        }
        if ((uVar8 & 0xf0000000) == 0) {
          sVar11 = sVar11 + 4;
          uVar8 = uVar16 << sVar11;
        }
        if ((uVar8 & 0xc0000000) == 0) {
          sVar11 = sVar11 + 2;
          uVar8 = uVar16 << sVar11;
        }
        if (-1 < (int)uVar8) {
          sVar11 = sVar11 + 1;
          uVar8 = uVar16 << sVar11;
        }
        *psVar9 = sVar10 + (short)((short)(*(short *)(WebRtcNsx_kLogTableFrac +
                                                     ((uVar8 & 0x7fffffff) >> 0x17) * 2) +
                                          (0x1f - sVar11) * 0x100) * 0x58b9 >> 0xf);
      }
      psVar9 = psVar9 + 1;
      puVar5 = puVar6;
    } while (puVar6 != param_2 + iVar15);
  }
  local_16c = *(int *)(param_1 + 0x15ac);
  local_164 = (ushort *)(param_1 + 0xb1e);
  local_160 = 0;
  while( true ) {
    local_164 = local_164 + 1;
    uVar12 = *local_164;
    iVar13 = local_160 * iVar15;
    sVar11 = *(short *)(WebRtcNsx_kCounterDiv + (short)uVar12 * 2);
    if (iVar15 != 0) {
      iVar14 = (iVar13 + 0x40c) * 2;
      psVar18 = (short *)(param_1 + iVar14 + -0x306);
      psVar17 = (short *)(param_1 + iVar14);
      psVar9 = &sStack_132;
      do {
        psVar17 = psVar17 + 1;
        sVar2 = *psVar17;
        uVar16 = (uint)sVar2;
        if ((int)uVar16 < 0x201) {
          if (local_16c < 200) {
            iVar14 = 0x400;
          }
          else {
            iVar14 = 0x1400;
          }
        }
        else {
          if ((uVar16 & 0xff80) == 0) {
            iVar14 = 8;
          }
          else {
            iVar14 = 0;
          }
          uVar8 = uVar16 << iVar14;
          if ((uVar8 & 0xf800) == 0) {
            iVar14 = iVar14 + 4;
            uVar8 = uVar16 << iVar14;
          }
          if ((uVar8 & 0xe000) == 0) {
            iVar14 = iVar14 + 2;
            uVar8 = uVar16 << iVar14;
          }
          if ((uVar8 & 0xc000) == 0) {
            iVar14 = iVar14 + 1;
          }
          iVar14 = (int)(short)(0x280000 >> (0xeU - iVar14 & 0xff));
        }
        psVar18 = psVar18 + 1;
        sVar1 = *psVar18;
        psVar9 = psVar9 + 1;
        sVar3 = *psVar9;
        sVar4 = (short)(iVar14 * sVar11 >> 0xe);
        if ((int)sVar1 < (int)sVar3) {
          iVar14 = (int)(short)(sVar4 + 2);
          if (iVar14 < 0) {
            iVar14 = iVar14 + 3;
          }
          sVar1 = sVar1 + (short)(iVar14 >> 2);
          iVar14 = (int)sVar1;
          *psVar18 = sVar1;
        }
        else {
          sVar1 = sVar1 - (short)((((int)(short)(sVar4 + 1) / 2) * 3) / 2);
          iVar14 = (int)sVar1;
          if ((int)sVar1 < (int)sVar10) {
            iVar14 = (int)sVar10;
            sVar1 = sVar10;
          }
          *psVar18 = sVar1;
        }
        if ((sVar3 - iVar14) + 2U < 5) {
          *psVar17 = (short)((sVar11 * 0x5555 + 0x4000U & 0x7fffffff) >> 0xf) +
                     (short)((int)sVar2 * (int)(short)(sVar11 * uVar12) + 0x4000 >> 0xf);
        }
      } while (psVar17 != (short *)(param_1 + (iVar15 + 0x40c + iVar13) * 2));
    }
    if ((short)uVar12 < 200) {
      uVar12 = uVar12 + 1;
    }
    else {
      *local_164 = 0;
      uVar12 = (ushort)(local_16c < 200);
      if (199 < local_16c) {
        FUN_0006496c(param_1,iVar13);
        local_16c = *(int *)(param_1 + 0x15ac);
        uVar12 = *local_164 + 1;
      }
    }
    local_160 = local_160 + 1;
    *local_164 = uVar12;
    if (local_160 == 3) break;
    iVar15 = *(int *)(param_1 + 0xc30);
  }
  if (local_16c < 200) {
    FUN_0006496c(param_1,iVar13);
  }
  if (*(int *)(param_1 + 0xc30) != 0) {
    psVar9 = (short *)(param_1 + 0xb24);
    piVar7 = (int *)(param_3 + -4);
    uVar16 = 0;
    do {
      psVar9 = psVar9 + 1;
      uVar16 = uVar16 + 1;
      piVar7 = piVar7 + 1;
      *piVar7 = (int)*psVar9;
    } while (uVar16 < *(uint *)(param_1 + 0xc30));
  }
  bVar19 = local_2c != __stack_chk_guard;
  *param_4 = (short)*(undefined4 *)(param_1 + 0x3128);
  if (bVar19) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
