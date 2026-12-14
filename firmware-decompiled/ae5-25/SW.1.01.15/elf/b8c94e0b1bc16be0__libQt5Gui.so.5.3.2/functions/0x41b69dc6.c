// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、VectorFloatToSignedFixed、FUN_41b6984e、ceilf、__aeabi_idivmod，操作全局量 DAT_41bf9c98、DAT_41bf9ec8，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b69dc6
// 地址：0x41b69dc6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_41b69dc6(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                uint param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int extraout_r1;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined *puVar16;
  uint uVar17;
  int iVar18;
  uint *puVar19;
  int iVar20;
  uint *puVar21;
  int iVar22;
  uint in_fpscr;
  float fVar23;
  float fVar24;
  float fVar25;
  int iVar26;
  float fVar27;
  float fVar28;
  int iVar29;
  float fVar30;
  int iVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  uint local_60ac;
  int *local_60a8;
  int local_60a4;
  int local_609c;
  int local_6098;
  int local_6090;
  uint *local_6088;
  int local_6080;
  uint local_607c;
  uint local_6078;
  int local_6068;
  undefined4 uStack_6064;
  int local_6060;
  int iStack_605c;
  int local_6058 [1024];
  int local_5058 [1024];
  uint local_4058 [2050];
  uint local_2050 [2051];

  local_60a8 = *(int **)(param_3 + 0x70);
  iVar2 = *(int *)(param_3 + 0x6c) * 0x1c;
  puVar16 = &DAT_41bf9c98 + iVar2;
  if (local_60a8 != (int *)0x0) {
    local_60a8 = (int *)(*local_60a8 + *(int *)(*local_60a8 + 0xc));
  }
  iVar8 = *(int *)(param_3 + 0x50);
  fVar33 = *(float *)(param_3 + 0x1c);
  uVar9 = *(undefined4 *)(param_3 + 0x54);
  fVar34 = *(float *)(param_3 + 0x20);
  fVar25 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  fVar27 = (float)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
  fVar27 = fVar27 + 0.5;
  fVar25 = fVar25 + 0.5;
  fVar28 = fVar27 * fVar33 + fVar25 * *(float *)(param_3 + 0x28) + *(float *)(param_3 + 0x38);
  fVar30 = fVar27 * fVar34 + fVar25 * *(float *)(param_3 + 0x2c) + *(float *)(param_3 + 0x3c);
  if ((int)((uint)*(byte *)(param_3 + 0x46) << 0x1f) < 0) {
    iVar29 = VectorFloatToSignedFixed(fVar28,0x20,0x10);
    iVar31 = VectorFloatToSignedFixed(fVar30,0x20,0x10);
    iVar26 = VectorFloatToSignedFixed(fVar33,0x20,0x10);
    local_60ac = iVar29 - 0x8000;
    iVar29 = VectorFloatToSignedFixed(fVar34,0x20,0x10);
    uVar17 = iVar31 - 0x8000;
    if (iVar29 == 0) {
      local_6060 = (int)uVar17 >> 0x10;
      FUN_41b6984e(uVar9,&local_6060,&iStack_605c);
      iVar29 = local_6060 * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
      iVar31 = iStack_605c * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
      uVar10 = (uVar17 & 0xffff) >> 8;
      if (iVar26 - 1U < 0x10000) {
        iVar20 = 0x100 - uVar10;
        pcVar11 = *(code **)(&DAT_41bf9ec8 + *(int *)(&DAT_41bf9ca4 + iVar2) * 4);
        fVar25 = (float)VectorSignedToFloat(param_6,(byte)(in_fpscr >> 0x16) & 3);
        fVar25 = ceilf(fVar25 * *(float *)(param_3 + 0x1c));
        iVar12 = (int)fVar25 + 2;
        __aeabi_idivmod((int)local_60ac >> 0x10,iVar8);
        iVar22 = extraout_r1;
        if (extraout_r1 < 0) {
          iVar22 = extraout_r1 + iVar8;
        }
        iVar15 = iVar8 - iVar22;
        if (iVar12 <= iVar8 - iVar22) {
          iVar15 = iVar12;
        }
        iVar18 = iVar12 - iVar15;
        if (iVar22 <= iVar12 - iVar15) {
          iVar18 = iVar22;
        }
        uVar9 = (*pcVar11)(local_4058,iVar29,iVar22,iVar15);
        iVar1 = (**(code **)(&DAT_41bf9ca8 + iVar2))(local_4058,uVar9,iVar15,puVar16,local_60a8);
        uVar9 = (*pcVar11)(local_2050,iVar31,iVar22,iVar15);
        iVar22 = (**(code **)(&DAT_41bf9ca8 + iVar2))(local_2050,uVar9,iVar15,puVar16,local_60a8);
        for (iVar5 = 0; iVar5 < iVar15; iVar5 = iVar5 + 1) {
          uVar17 = *(uint *)(iVar22 + iVar5 * 4);
          uVar13 = *(uint *)(iVar1 + iVar5 * 4);
          local_4058[iVar5] =
               iVar20 * (uVar13 & 0xff00ff) + uVar10 * (uVar17 & 0xff00ff) >> 8 & 0xff00ff;
          local_2050[iVar5] =
               iVar20 * (uVar13 >> 8 & 0xff00ff) + uVar10 * (uVar17 >> 8 & 0xff00ff) >> 8 & 0xff00ff
          ;
        }
        if (iVar18 != 0) {
          puVar6 = local_4058 + iVar15;
          puVar7 = local_2050 + iVar15;
          uVar9 = (*pcVar11)(puVar6,iVar29,0,iVar18);
          iVar29 = (**(code **)(&DAT_41bf9ca8 + iVar2))(puVar6,uVar9,iVar18,puVar16,local_60a8);
          uVar9 = (*pcVar11)(puVar7,iVar31,0,iVar18);
          iVar2 = (**(code **)(&DAT_41bf9ca8 + iVar2))(puVar7,uVar9,iVar18,puVar16,local_60a8);
          for (iVar31 = 0; iVar31 < iVar18; iVar31 = iVar31 + 1) {
            uVar17 = *(uint *)(iVar2 + iVar31 * 4);
            uVar13 = *(uint *)(iVar29 + iVar31 * 4);
            *puVar6 = iVar20 * (uVar13 & 0xff00ff) + uVar10 * (uVar17 & 0xff00ff) >> 8 & 0xff00ff;
            *puVar7 = iVar20 * (uVar13 >> 8 & 0xff00ff) + uVar10 * (uVar17 >> 8 & 0xff00ff) >> 8 &
                      0xff00ff;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
        }
        puVar6 = local_4058 + iVar8;
        puVar7 = local_2050 + iVar8;
        for (local_60a4 = iVar8; local_60a4 < iVar12; local_60a4 = local_60a4 + 1) {
          *puVar6 = puVar6[-iVar8];
          *puVar7 = puVar7[-iVar8];
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        local_60ac = local_60ac & 0xffff;
        for (local_609c = 0; local_609c < (int)param_6; local_609c = local_609c + 1) {
          iVar2 = (int)local_60ac >> 0x10;
          uVar17 = (local_60ac & 0xffff) >> 8;
          *(uint *)(param_1 + local_609c * 4) =
               local_2050[iVar2] * (0x100 - uVar17) + local_2050[iVar2 + 1] * uVar17 & 0xff00ff00 |
               local_4058[iVar2] * (0x100 - uVar17) + uVar17 * local_4058[iVar2 + 1] >> 8 & 0xff00ff
          ;
          local_60ac = local_60ac + iVar26;
        }
      }
      else {
        pcVar11 = *(code **)(&DAT_41bf9ee4 + *(int *)(&DAT_41bf9ca4 + iVar2) * 4);
        local_609c = param_1;
        for (; param_6 != 0; param_6 = param_6 - uVar13) {
          puVar6 = local_4058;
          puVar7 = local_2050;
          iVar22 = 0;
          if ((int)param_6 < 0x400) {
            uVar13 = param_6;
          }
          else {
            uVar13 = 0x400;
          }
          uVar14 = local_60ac;
          puVar19 = puVar7;
          puVar21 = puVar6;
          while( true ) {
            if ((int)uVar13 <= iVar22) break;
            local_6058[0] = (int)uVar14 >> 0x10;
            iVar22 = iVar22 + 1;
            FUN_41b6984e(iVar8,local_6058,local_5058);
            uVar3 = (*pcVar11)(iVar29,local_6058[0]);
            iVar12 = local_5058[0];
            *puVar21 = uVar3;
            uVar3 = (*pcVar11)(iVar29,iVar12);
            iVar12 = local_6058[0];
            puVar21[1] = uVar3;
            uVar3 = (*pcVar11)(iVar31,iVar12);
            iVar12 = local_5058[0];
            *puVar19 = uVar3;
            uVar3 = (*pcVar11)(iVar31,iVar12);
            uVar14 = uVar14 + iVar26;
            puVar19[1] = uVar3;
            puVar19 = puVar19 + 2;
            puVar21 = puVar21 + 2;
          }
          uVar14 = iVar26 * (uVar13 & ~((int)uVar13 >> 0x1f)) + local_60ac;
          (**(code **)(&DAT_41bf9ca8 + iVar2))(puVar6,puVar6,uVar13 << 1,puVar16,local_60a8);
          (**(code **)(&DAT_41bf9ca8 + iVar2))(puVar7,puVar7,uVar13 << 1,puVar16,local_60a8);
          if (iVar26 + 0x1fffU < 0x1fff) {
            iVar22 = 0;
LAB_41b6a226:
            while( true ) {
              if ((int)uVar13 <= iVar22) break;
              uVar9 = FUN_41b6733c(*puVar6,puVar6[1],*puVar7,puVar7[1],(local_60ac & 0xffff) >> 8,
                                   uVar10);
              *(undefined4 *)(local_609c + iVar22 * 4) = uVar9;
              iVar22 = iVar22 + 1;
              local_60ac = local_60ac + iVar26;
              puVar6 = puVar6 + 2;
              puVar7 = puVar7 + 2;
            }
          }
          else {
            iVar22 = 0;
            if (ABS(*(float *)(param_3 + 0x2c)) < 0.125) goto LAB_41b6a226;
            while( true ) {
              if ((int)uVar13 <= iVar22) break;
              uVar9 = FUN_41b672cc(*puVar6,puVar6[1],*puVar7,puVar7[1],(local_60ac & 0xffff) >> 0xc,
                                   (uVar17 & 0xffff) >> 0xc);
              *(undefined4 *)(local_609c + iVar22 * 4) = uVar9;
              iVar22 = iVar22 + 1;
              local_60ac = local_60ac + iVar26;
              puVar6 = puVar6 + 2;
              puVar7 = puVar7 + 2;
            }
          }
          local_609c = local_609c + uVar13 * 4;
          local_60ac = uVar14;
        }
      }
    }
    else {
      pcVar11 = *(code **)(&DAT_41bf9ee4 + *(int *)(&DAT_41bf9ca4 + iVar2) * 4);
      local_6090 = param_1;
      for (; param_6 != 0; param_6 = param_6 - uVar10) {
        puVar7 = local_2050;
        puVar6 = local_4058;
        if ((int)param_6 < 0x400) {
          uVar10 = param_6;
        }
        else {
          uVar10 = 0x400;
        }
        local_6078 = local_60ac;
        local_6080 = 0;
        puVar19 = puVar7;
        local_6088 = puVar6;
        local_607c = uVar17;
        while( true ) {
          if ((int)uVar10 <= local_6080) break;
          local_6060 = (int)local_6078 >> 0x10;
          local_6058[0] = (int)local_607c >> 0x10;
          FUN_41b6984e(iVar8,&local_6060,&iStack_605c);
          FUN_41b6984e(uVar9,local_6058,local_5058);
          iVar22 = local_5058[0] * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
          iVar31 = local_6058[0] * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
          uVar13 = (*pcVar11)(iVar31,local_6060);
          *local_6088 = uVar13;
          uVar13 = (*pcVar11)(iVar31,iStack_605c);
          local_6088[1] = uVar13;
          uVar13 = (*pcVar11)(iVar22,local_6060);
          *puVar19 = uVar13;
          uVar13 = (*pcVar11)(iVar22,iStack_605c);
          local_6078 = local_6078 + iVar26;
          local_607c = local_607c + iVar29;
          local_6080 = local_6080 + 1;
          puVar19[1] = uVar13;
          puVar19 = puVar19 + 2;
          local_6088 = local_6088 + 2;
        }
        uVar14 = uVar10 & ~((int)uVar10 >> 0x1f);
        uVar13 = uVar14 * iVar29 + uVar17;
        uVar14 = uVar14 * iVar26 + local_60ac;
        (**(code **)(&DAT_41bf9ca8 + iVar2))(puVar6,puVar6,uVar10 << 1,puVar16,local_60a8);
        (**(code **)(&DAT_41bf9ca8 + iVar2))(puVar7,puVar7,uVar10 << 1,puVar16,local_60a8);
        if (8.0 < ABS(*(float *)(param_3 + 0x1c))) {
          iVar31 = 0;
LAB_41b6a440:
          while( true ) {
            if ((int)uVar10 <= iVar31) break;
            uVar4 = FUN_41b6733c(*puVar6,puVar6[1],*puVar7,puVar7[1],(local_60ac & 0xffff) >> 8,
                                 (uVar17 & 0xffff) >> 8);
            *(undefined4 *)(local_6090 + iVar31 * 4) = uVar4;
            iVar31 = iVar31 + 1;
            local_60ac = local_60ac + iVar26;
            uVar17 = uVar17 + iVar29;
            puVar6 = puVar6 + 2;
            puVar7 = puVar7 + 2;
          }
        }
        else {
          iVar31 = 0;
          if (8.0 < ABS(*(float *)(param_3 + 0x2c))) goto LAB_41b6a440;
          while( true ) {
            if ((int)uVar10 <= iVar31) break;
            uVar4 = FUN_41b672cc(*puVar6,puVar6[1],*puVar7,puVar7[1],(local_60ac & 0xffff) >> 0xc,
                                 (uVar17 & 0xffff) >> 0xc);
            *(undefined4 *)(local_6090 + iVar31 * 4) = uVar4;
            iVar31 = iVar31 + 1;
            local_60ac = local_60ac + iVar26;
            uVar17 = uVar17 + iVar29;
            puVar6 = puVar6 + 2;
            puVar7 = puVar7 + 2;
          }
        }
        local_6090 = local_6090 + uVar10 * 4;
        uVar17 = uVar13;
        local_60ac = uVar14;
      }
    }
  }
  else {
    fVar32 = *(float *)(param_3 + 0x24);
    pcVar11 = *(code **)(&DAT_41bf9ee4 + *(int *)(&DAT_41bf9ca4 + iVar2) * 4);
    fVar25 = fVar27 * fVar32 + fVar25 * *(float *)(param_3 + 0x30) + *(float *)(param_3 + 0x34);
    local_6098 = param_1;
    for (; param_6 != 0; param_6 = param_6 - uVar17) {
      iVar26 = 0;
      uVar17 = param_6;
      if (0x3ff < (int)param_6) {
        uVar17 = 0x400;
      }
      puVar6 = local_2050;
      puVar7 = local_4058;
      while (iVar26 < (int)uVar17) {
        uVar10 = in_fpscr & 0xfffffff;
        if (fVar25 == 0.0) {
          fVar27 = 1.0;
        }
        else {
          fVar27 = 1.0 / fVar25;
        }
        fVar23 = fVar27 * fVar30 - 0.5;
        fVar24 = fVar27 * fVar28 - 0.5;
        local_6068 = (int)fVar24 - (uint)(fVar24 < 0.0);
        fVar27 = (float)VectorSignedToFloat(local_6068,(byte)(uVar10 >> 0x16) & 3);
        local_6060 = (int)fVar23 - (uint)(fVar23 < 0.0);
        iVar29 = VectorFloatToSignedFixed(fVar24 - fVar27,0x20,8);
        fVar27 = (float)VectorSignedToFloat(local_6060,(byte)(uVar10 >> 0x16) & 3);
        iVar31 = VectorFloatToSignedFixed(fVar23 - fVar27,0x20,8);
        local_6058[iVar26] = iVar29;
        local_5058[iVar26] = iVar31;
        FUN_41b6984e(iVar8,&local_6068,&uStack_6064);
        FUN_41b6984e(uVar9,&local_6060,&iStack_605c);
        iVar26 = iVar26 + 1;
        iVar29 = local_6060 * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
        iVar31 = iStack_605c * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
        uVar13 = (*pcVar11)(iVar29,local_6068);
        *puVar7 = uVar13;
        uVar13 = (*pcVar11)(iVar29,uStack_6064);
        iVar29 = local_6068;
        puVar7[1] = uVar13;
        uVar13 = (*pcVar11)(iVar31,iVar29);
        *puVar6 = uVar13;
        uVar13 = (*pcVar11)(iVar31,uStack_6064);
        fVar25 = fVar25 + fVar32;
        in_fpscr = uVar10 & 0xfffffff;
        fVar28 = fVar28 + fVar33;
        fVar30 = fVar30 + fVar34;
        puVar6[1] = uVar13;
        if (fVar25 == 0.0) {
          fVar25 = fVar25 + fVar32;
        }
        puVar6 = puVar6 + 2;
        puVar7 = puVar7 + 2;
      }
      (**(code **)(&DAT_41bf9ca8 + iVar2))(local_4058,local_4058,uVar17 << 1,puVar16,local_60a8);
      (**(code **)(&DAT_41bf9ca8 + iVar2))(local_2050,local_2050,uVar17 << 1,puVar16,local_60a8);
      iVar26 = 0;
      puVar6 = local_4058;
      puVar7 = local_2050;
      while( true ) {
        if ((int)uVar17 <= iVar26) break;
        uVar4 = FUN_41b6733c(*puVar6,puVar6[1],*puVar7,puVar7[1],local_6058[iVar26],
                             local_5058[iVar26]);
        *(undefined4 *)(local_6098 + iVar26 * 4) = uVar4;
        iVar26 = iVar26 + 1;
        puVar6 = puVar6 + 2;
        puVar7 = puVar7 + 2;
      }
      local_6098 = local_6098 + uVar17 * 4;
    }
  }
  return param_1;
}
