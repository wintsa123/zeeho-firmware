// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、VectorFloatToSignedFixed、FUN_41b6a724、ceilf、FUN_41b6733c，操作全局量 DAT_41bf9c98、DAT_41bf9ec8，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b6afc0
// 地址：0x41b6afc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_41b6afc0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  undefined *puVar16;
  int iVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  int iVar24;
  float fVar25;
  int iVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  uint local_60b4;
  int *local_60b0;
  uint *local_60a8;
  int local_609c;
  uint *local_6094;
  uint local_6090;
  uint local_6078;
  int local_6074;
  uint local_6070;
  int local_6068;
  undefined4 uStack_6064;
  int local_6060;
  int iStack_605c;
  int local_6058 [1024];
  int local_5058 [1024];
  uint local_4058 [2050];
  uint local_2050 [2051];

  iVar17 = *(int *)(param_3 + 0x6c) * 0x1c;
  puVar16 = &DAT_41bf9c98 + iVar17;
  local_60b0 = *(int **)(param_3 + 0x70);
  if (local_60b0 != (int *)0x0) {
    local_60b0 = (int *)(*local_60b0 + *(int *)(*local_60b0 + 0xc));
  }
  iVar4 = *(int *)(param_3 + 0x58);
  iVar12 = *(int *)(param_3 + 0x60);
  fVar29 = *(float *)(param_3 + 0x1c);
  uVar5 = *(undefined4 *)(param_3 + 0x5c);
  fVar28 = *(float *)(param_3 + 0x20);
  iVar6 = iVar12 + -1;
  fVar20 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  iVar7 = *(int *)(param_3 + 100) + -1;
  fVar20 = fVar20 + 0.5;
  fVar22 = (float)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
  fVar22 = fVar22 + 0.5;
  fVar23 = fVar22 * fVar29 + fVar20 * *(float *)(param_3 + 0x28) + *(float *)(param_3 + 0x38);
  fVar25 = fVar22 * fVar28 + fVar20 * *(float *)(param_3 + 0x2c) + *(float *)(param_3 + 0x3c);
  if ((int)((uint)*(byte *)(param_3 + 0x46) << 0x1f) < 0) {
    iVar24 = VectorFloatToSignedFixed(fVar23,0x20,0x10);
    iVar26 = VectorFloatToSignedFixed(fVar25,0x20,0x10);
    iVar21 = VectorFloatToSignedFixed(fVar29,0x20,0x10);
    local_60b4 = iVar24 - 0x8000;
    iVar24 = VectorFloatToSignedFixed(fVar28,0x20,0x10);
    uVar14 = iVar26 - 0x8000;
    if (iVar24 == 0) {
      local_6060 = (int)uVar14 >> 0x10;
      FUN_41b6a724(uVar5,iVar7,&local_6060,&iStack_605c);
      iVar7 = local_6060 * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
      iVar24 = iStack_605c * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
      uVar8 = (uVar14 & 0xffff) >> 8;
      if (iVar21 - 1U < 0x10000) {
        iVar6 = (int)local_60b4 >> 0x10;
        pcVar9 = *(code **)(&DAT_41bf9ec8 + *(int *)(&DAT_41bf9ca4 + iVar17) * 4);
        fVar20 = (float)VectorSignedToFloat(param_6,(byte)(in_fpscr >> 0x16) & 3);
        fVar20 = ceilf(fVar20 * *(float *)(param_3 + 0x1c));
        if (iVar4 < iVar6) {
          iVar4 = iVar6;
        }
        iVar26 = iVar6 + (int)fVar20 + 2;
        if (iVar12 < iVar26) {
          iVar26 = iVar12 - iVar4;
        }
        else {
          iVar26 = iVar26 - iVar4;
        }
        iVar6 = iVar4 - iVar6;
        puVar3 = local_4058 + iVar6;
        if (iVar26 < 1) {
          iVar26 = 1;
        }
        uVar5 = (*pcVar9)(puVar3,iVar7,iVar4,iVar26);
        iVar7 = (**(code **)(&DAT_41bf9ca8 + iVar17))(puVar3,uVar5,iVar26,puVar16,local_60b0);
        puVar11 = local_2050 + iVar6;
        uVar5 = (*pcVar9)(puVar11,iVar24,iVar4,iVar26);
        iVar4 = (**(code **)(&DAT_41bf9ca8 + iVar17))(puVar11,uVar5,iVar26,puVar16,local_60b0);
        iVar17 = 0;
        do {
          uVar14 = *(uint *)(iVar4 + iVar17 * 4);
          uVar10 = *(uint *)(iVar7 + iVar17 * 4);
          iVar17 = iVar17 + 1;
          *puVar3 = (0x100 - uVar8) * (uVar10 & 0xff00ff) + uVar8 * (uVar14 & 0xff00ff) >> 8 &
                    0xff00ff;
          *puVar11 = (0x100 - uVar8) * (uVar10 >> 8 & 0xff00ff) + uVar8 * (uVar14 >> 8 & 0xff00ff)
                     >> 8 & 0xff00ff;
          puVar11 = puVar11 + 1;
          puVar3 = puVar3 + 1;
        } while (iVar17 != iVar26);
        for (iVar17 = 0; iVar17 < iVar6; iVar17 = iVar17 + 1) {
          local_4058[iVar17] = local_4058[iVar6];
          local_2050[iVar17] = local_2050[iVar6];
        }
        iVar6 = iVar6 + iVar26;
        puVar3 = local_4058 + iVar6;
        puVar11 = local_2050 + iVar6;
        for (; iVar6 < (int)fVar20 + 2; iVar6 = iVar6 + 1) {
          *puVar3 = puVar3[-1];
          *puVar11 = puVar11[-1];
          puVar3 = puVar3 + 1;
          puVar11 = puVar11 + 1;
        }
        local_60b4 = local_60b4 & 0xffff;
        for (local_60a8 = (uint *)0x0; (int)local_60a8 < (int)param_6;
            local_60a8 = (uint *)((int)local_60a8 + 1)) {
          iVar17 = (int)local_60b4 >> 0x10;
          uVar14 = (local_60b4 & 0xffff) >> 8;
          *(uint *)(param_1 + (int)local_60a8 * 4) =
               local_2050[iVar17] * (0x100 - uVar14) + local_2050[iVar17 + 1] * uVar14 & 0xff00ff00
               | local_4058[iVar17] * (0x100 - uVar14) + uVar14 * local_4058[iVar17 + 1] >> 8 &
                 0xff00ff;
          local_60b4 = local_60b4 + iVar21;
        }
      }
      else {
        pcVar9 = *(code **)(&DAT_41bf9ee4 + *(int *)(&DAT_41bf9ca4 + iVar17) * 4);
        local_60a8 = (uint *)param_1;
        for (; param_6 != 0; param_6 = param_6 - uVar10) {
          puVar3 = local_4058;
          puVar11 = local_2050;
          iVar12 = 0;
          if ((int)param_6 < 0x400) {
            uVar10 = param_6;
          }
          else {
            uVar10 = 0x400;
          }
          local_6090 = local_60b4;
          puVar13 = puVar11;
          puVar15 = puVar3;
          while( true ) {
            if ((int)uVar10 <= iVar12) break;
            iVar12 = iVar12 + 1;
            local_6058[0] = (int)local_6090 >> 0x10;
            FUN_41b6a724(iVar4,iVar6,local_6058,local_5058);
            uVar1 = (*pcVar9)(iVar7,local_6058[0]);
            *puVar15 = uVar1;
            uVar1 = (*pcVar9)(iVar7,local_5058[0]);
            iVar26 = local_6058[0];
            puVar15[1] = uVar1;
            uVar1 = (*pcVar9)(iVar24,iVar26);
            *puVar13 = uVar1;
            uVar1 = (*pcVar9)(iVar24,local_5058[0]);
            local_6090 = local_6090 + iVar21;
            puVar13[1] = uVar1;
            puVar13 = puVar13 + 2;
            puVar15 = puVar15 + 2;
          }
          uVar1 = iVar21 * (uVar10 & ~((int)uVar10 >> 0x1f)) + local_60b4;
          (**(code **)(&DAT_41bf9ca8 + iVar17))(puVar3,puVar3,uVar10 << 1,puVar16,local_60b0);
          (**(code **)(&DAT_41bf9ca8 + iVar17))(puVar11,puVar11,uVar10 << 1,puVar16,local_60b0);
          if (iVar21 + 0x1fffU < 0x1fff) {
            iVar12 = 0;
LAB_41b6b3ce:
            while( true ) {
              if ((int)uVar10 <= iVar12) break;
              uVar5 = FUN_41b6733c(*puVar3,puVar3[1],*puVar11,puVar11[1],(local_60b4 & 0xffff) >> 8,
                                   uVar8);
              *(undefined4 *)((int)local_60a8 + iVar12 * 4) = uVar5;
              iVar12 = iVar12 + 1;
              local_60b4 = local_60b4 + iVar21;
              puVar3 = puVar3 + 2;
              puVar11 = puVar11 + 2;
            }
          }
          else {
            iVar12 = 0;
            if (ABS(*(float *)(param_3 + 0x2c)) < 0.125) goto LAB_41b6b3ce;
            while( true ) {
              if ((int)uVar10 <= iVar12) break;
              uVar5 = FUN_41b672cc(*puVar3,puVar3[1],*puVar11,puVar11[1],
                                   (local_60b4 & 0xffff) >> 0xc,(uVar14 & 0xffff) >> 0xc);
              *(undefined4 *)((int)local_60a8 + iVar12 * 4) = uVar5;
              iVar12 = iVar12 + 1;
              local_60b4 = local_60b4 + iVar21;
              puVar3 = puVar3 + 2;
              puVar11 = puVar11 + 2;
            }
          }
          local_60a8 = (uint *)((int)local_60a8 + uVar10 * 4);
          local_60b4 = uVar1;
        }
      }
    }
    else {
      pcVar9 = *(code **)(&DAT_41bf9ee4 + *(int *)(&DAT_41bf9ca4 + iVar17) * 4);
      local_6090 = param_1;
      for (; param_6 != 0; param_6 = param_6 - uVar8) {
        puVar11 = local_2050;
        puVar3 = local_4058;
        uVar8 = param_6;
        if (0x3ff < (int)param_6) {
          uVar8 = 0x400;
        }
        local_6070 = local_60b4;
        local_6074 = 0;
        puVar13 = puVar11;
        local_6094 = puVar3;
        local_6078 = uVar14;
        while( true ) {
          if ((int)uVar8 <= local_6074) break;
          local_6060 = (int)local_6070 >> 0x10;
          local_6058[0] = (int)local_6078 >> 0x10;
          FUN_41b6a724(iVar4,iVar6,&local_6060,&iStack_605c);
          FUN_41b6a724(uVar5,iVar7,local_6058,local_5058);
          iVar12 = local_6058[0] * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
          iVar26 = local_5058[0] * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
          uVar10 = (*pcVar9)(iVar12,local_6060);
          *local_6094 = uVar10;
          uVar10 = (*pcVar9)(iVar12,iStack_605c);
          local_6094[1] = uVar10;
          uVar10 = (*pcVar9)(iVar26,local_6060);
          *puVar13 = uVar10;
          uVar10 = (*pcVar9)(iVar26,iStack_605c);
          local_6070 = local_6070 + iVar21;
          local_6078 = local_6078 + iVar24;
          local_6074 = local_6074 + 1;
          puVar13[1] = uVar10;
          puVar13 = puVar13 + 2;
          local_6094 = local_6094 + 2;
        }
        uVar1 = uVar8 & ~((int)uVar8 >> 0x1f);
        uVar10 = uVar1 * iVar24 + uVar14;
        uVar1 = uVar1 * iVar21 + local_60b4;
        (**(code **)(&DAT_41bf9ca8 + iVar17))(puVar3,puVar3,uVar8 << 1,puVar16,local_60b0);
        (**(code **)(&DAT_41bf9ca8 + iVar17))(puVar11,puVar11,uVar8 << 1,puVar16,local_60b0);
        if (8.0 < ABS(*(float *)(param_3 + 0x1c))) {
          iVar12 = 0;
LAB_41b6b5e4:
          while( true ) {
            if ((int)uVar8 <= iVar12) break;
            uVar2 = FUN_41b6733c(*puVar3,puVar3[1],*puVar11,puVar11[1],(local_60b4 & 0xffff) >> 8,
                                 (uVar14 & 0xffff) >> 8);
            *(undefined4 *)(local_6090 + iVar12 * 4) = uVar2;
            iVar12 = iVar12 + 1;
            local_60b4 = local_60b4 + iVar21;
            uVar14 = uVar14 + iVar24;
            puVar3 = puVar3 + 2;
            puVar11 = puVar11 + 2;
          }
        }
        else {
          iVar12 = 0;
          if (8.0 < ABS(*(float *)(param_3 + 0x2c))) goto LAB_41b6b5e4;
          while( true ) {
            if ((int)uVar8 <= iVar12) break;
            uVar2 = FUN_41b672cc(*puVar3,puVar3[1],*puVar11,puVar11[1],(local_60b4 & 0xffff) >> 0xc,
                                 (uVar14 & 0xffff) >> 0xc);
            *(undefined4 *)(local_6090 + iVar12 * 4) = uVar2;
            iVar12 = iVar12 + 1;
            local_60b4 = local_60b4 + iVar21;
            uVar14 = uVar14 + iVar24;
            puVar3 = puVar3 + 2;
            puVar11 = puVar11 + 2;
          }
        }
        local_6090 = local_6090 + uVar8 * 4;
        uVar14 = uVar10;
        local_60b4 = uVar1;
      }
    }
  }
  else {
    fVar27 = *(float *)(param_3 + 0x24);
    pcVar9 = *(code **)(&DAT_41bf9ee4 + *(int *)(&DAT_41bf9ca4 + iVar17) * 4);
    fVar20 = fVar22 * fVar27 + fVar20 * *(float *)(param_3 + 0x30) + *(float *)(param_3 + 0x34);
    local_609c = param_1;
    for (; param_6 != 0; param_6 = param_6 - uVar14) {
      iVar12 = 0;
      uVar14 = param_6;
      if (0x3ff < (int)param_6) {
        uVar14 = 0x400;
      }
      puVar3 = local_4058;
      local_60a8 = local_2050;
      while (iVar12 < (int)uVar14) {
        uVar8 = in_fpscr & 0xfffffff;
        if (fVar20 == 0.0) {
          fVar22 = 1.0;
        }
        else {
          fVar22 = 1.0 / fVar20;
        }
        fVar18 = fVar22 * fVar25 - 0.5;
        fVar19 = fVar22 * fVar23 - 0.5;
        local_6068 = (int)fVar19 - (uint)(fVar19 < 0.0);
        fVar22 = (float)VectorSignedToFloat(local_6068,(byte)(uVar8 >> 0x16) & 3);
        iVar21 = VectorFloatToSignedFixed(fVar19 - fVar22,0x20,8);
        local_6060 = (int)fVar18 - (uint)(fVar18 < 0.0);
        fVar22 = (float)VectorSignedToFloat(local_6060,(byte)(uVar8 >> 0x16) & 3);
        iVar24 = VectorFloatToSignedFixed(fVar18 - fVar22,0x20,8);
        local_6058[iVar12] = iVar21;
        local_5058[iVar12] = iVar24;
        iVar12 = iVar12 + 1;
        FUN_41b6a724(iVar4,iVar6,&local_6068,&uStack_6064);
        FUN_41b6a724(uVar5,iVar7,&local_6060,&iStack_605c);
        iVar21 = local_6060 * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
        iVar24 = iStack_605c * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
        uVar10 = (*pcVar9)(iVar21,local_6068);
        *puVar3 = uVar10;
        uVar10 = (*pcVar9)(iVar21,uStack_6064);
        iVar21 = local_6068;
        puVar3[1] = uVar10;
        uVar10 = (*pcVar9)(iVar24,iVar21);
        *local_60a8 = uVar10;
        uVar10 = (*pcVar9)(iVar24,uStack_6064);
        fVar20 = fVar20 + fVar27;
        in_fpscr = uVar8 & 0xfffffff;
        fVar23 = fVar23 + fVar29;
        fVar25 = fVar25 + fVar28;
        local_60a8[1] = uVar10;
        if (fVar20 == 0.0) {
          fVar20 = fVar20 + fVar27;
        }
        local_60a8 = local_60a8 + 2;
        puVar3 = puVar3 + 2;
      }
      (**(code **)(&DAT_41bf9ca8 + iVar17))(local_4058,local_4058,uVar14 << 1,puVar16,local_60b0);
      (**(code **)(&DAT_41bf9ca8 + iVar17))(local_2050,local_2050,uVar14 << 1,puVar16,local_60b0);
      iVar12 = 0;
      puVar3 = local_4058;
      puVar11 = local_2050;
      while( true ) {
        if ((int)uVar14 <= iVar12) break;
        uVar2 = FUN_41b6733c(*puVar3,puVar3[1],*puVar11,puVar11[1],local_6058[iVar12],
                             local_5058[iVar12]);
        *(undefined4 *)(local_609c + iVar12 * 4) = uVar2;
        iVar12 = iVar12 + 1;
        puVar3 = puVar3 + 2;
        puVar11 = puVar11 + 2;
      }
      local_609c = local_609c + uVar14 * 4;
    }
  }
  return param_1;
}
