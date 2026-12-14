// 功能：实现 _gfortran_unpack1：处理相关业务逻辑；调用 FUN_000a23d8、_gfortran_runtime_error、FUN_000229a8、FUN_000a2130，使用字符串 "Funny sized logical array"，并访问全局量 DAT_000c49cc，按多分支选择处理路径。
// 名称：_gfortran_unpack1
// 地址：0xa2444
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void _gfortran_unpack1(uint *param_1,uint *param_2,undefined4 *param_3,uint *param_4)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  undefined1 uVar11;
  int *piVar12;
  undefined2 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  undefined4 uVar19;
  uint uVar20;
  uint *puVar21;
  undefined4 *puVar22;
  undefined4 uVar23;
  undefined1 *puVar24;
  uint uVar25;
  int *piVar26;
  undefined2 *puVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int *piVar31;
  char *pcVar32;
  bool bVar33;
  uint *local_184;
  int local_17c;
  undefined4 *local_178;
  undefined1 *local_170;
  uint uStack_158;
  uint local_154 [14];
  uint uStack_11c;
  uint local_118 [14];
  int iStack_e0;
  int local_dc [14];
  undefined4 uStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  if (DAT_000c49cc != 0) {
    FUN_000a23d8();
  }
  uVar20 = param_2[2] << 7 | (int)*(char *)((int)param_2 + 0x11) << 4;
  if (uVar20 == 0x230) {
    iVar17 = param_3[2];
    bVar33 = (iVar17 - 4U & 0xfffffffb) == 0;
    pcVar32 = (char *)*param_3;
    if ((bVar33 || iVar17 != 1) && (!bVar33 && iVar17 != 2)) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Funny sized logical array");
    }
    puVar22 = (undefined4 *)*param_1;
    if (puVar22 == (undefined4 *)0x0) {
      cVar1 = *(char *)(param_3 + 4);
      local_17c = (int)cVar1;
      if (local_17c < 1) {
        param_1[1] = 0;
        puVar22 = (undefined4 *)FUN_000229a8(1,4);
        *param_1 = (uint)puVar22;
        goto LAB_0006d2e6;
      }
      puVar22 = &uStack_a4;
      piVar31 = &iStack_68;
      puVar7 = &uStack_158;
      puVar18 = &uStack_11c;
      uVar20 = 1;
      local_184 = (uint *)&iStack_e0;
      bVar33 = false;
      puVar10 = param_1;
      puVar21 = param_4;
      do {
        puVar10[7] = 0;
        puVar6 = puVar10 + 3;
        iVar14 = param_3[7];
        iVar29 = param_3[8];
        puVar10[6] = uVar20;
        iVar14 = (iVar29 + 1) - iVar14;
        puVar7 = puVar7 + 1;
        *puVar7 = uVar20;
        puVar10[8] = iVar14 - 1;
        iVar29 = param_3[6];
        if (iVar14 < 1) {
          bVar33 = true;
        }
        uVar20 = iVar14 * uVar20;
        piVar31 = piVar31 + 1;
        *piVar31 = iVar14;
        uVar9 = puVar21[6];
        puVar22 = puVar22 + 1;
        *puVar22 = 0;
        puVar18 = puVar18 + 1;
        *puVar18 = uVar9;
        local_184 = local_184 + 1;
        *local_184 = iVar17 * iVar29;
        puVar10 = puVar6;
        param_3 = param_3 + 3;
        puVar21 = puVar21 + 3;
      } while (param_1 + (short)cVar1 * 3 != puVar6);
      param_1[1] = 0;
      uVar20 = FUN_000229a8(uVar20,4);
      *param_1 = uVar20;
    }
    else {
      local_154[0] = 1;
      iVar29 = (int)(char)param_1[4];
      if (iVar29 < 1) {
        local_17c = iVar29;
        goto LAB_0006d2e6;
      }
      bVar33 = false;
      puVar22 = &uStack_a4;
      piVar31 = &iStack_68;
      local_17c = 0;
      local_184 = &uStack_158;
      puVar7 = param_1;
      puVar18 = param_4;
      do {
        iVar14 = param_3[6];
        puVar22 = puVar22 + 1;
        *puVar22 = 0;
        param_3 = param_3 + 3;
        uVar20 = puVar18[6];
        iVar16 = (puVar7[8] + 1) - puVar7[7];
        piVar31 = piVar31 + 1;
        *piVar31 = iVar16;
        if (iVar16 < 1) {
          bVar33 = true;
        }
        local_118[local_17c] = uVar20;
        uVar20 = puVar7[6];
        local_dc[local_17c] = iVar17 * iVar14;
        local_17c = local_17c + 1;
        local_184 = local_184 + 1;
        *local_184 = uVar20;
        puVar7 = puVar7 + 3;
        puVar18 = puVar18 + 3;
      } while (iVar29 != local_17c);
      if (local_154[0] == 0) {
        local_154[0] = 1;
      }
    }
    if (bVar33) {
      return;
    }
    puVar22 = (undefined4 *)*param_1;
LAB_0006d2e6:
    uVar20 = param_2[6];
    if (local_118[0] == 0) {
      local_118[0] = 1;
    }
    local_178 = (undefined4 *)*param_2;
    puVar15 = (undefined4 *)*param_4;
    if (local_dc[0] == 0) {
      local_dc[0] = 1;
    }
    if (uVar20 == 0) {
      uVar20 = 1;
    }
    if (puVar22 == (undefined4 *)0x0) {
      return;
    }
LAB_0006d34c:
    if (*pcVar32 == '\0') goto LAB_0006d3e6;
    do {
      uVar2 = *local_178;
      local_178 = local_178 + uVar20;
      while( true ) {
        *puVar22 = uVar2;
        local_a0[0] = local_a0[0] + 1;
        puVar22 = puVar22 + local_154[0];
        puVar15 = puVar15 + local_118[0];
        pcVar32 = pcVar32 + local_dc[0];
        if (local_a0[0] != local_64[0]) goto LAB_0006d34c;
        puVar15 = puVar15 + -(local_118[0] * local_64[0]);
        iVar17 = (int)pcVar32 - local_dc[0] * local_64[0];
        if (local_17c < 2) {
          return;
        }
        puVar7 = local_154;
        puVar18 = local_118;
        piVar31 = local_dc;
        piVar26 = local_64;
        piVar3 = local_a0 + 1;
        iVar29 = local_154[0] * local_64[0];
        while( true ) {
          puVar18 = puVar18 + 1;
          piVar31 = piVar31 + 1;
          puVar7 = puVar7 + 1;
          piVar26 = piVar26 + 1;
          uVar25 = *puVar7;
          iVar30 = *piVar26;
          iVar14 = *piVar3 + 1;
          uVar9 = *puVar18;
          iVar16 = *piVar31;
          puVar22 = puVar22 + (uVar25 - iVar29);
          piVar12 = piVar3 + 1;
          *piVar3 = iVar14;
          puVar15 = puVar15 + uVar9;
          pcVar32 = (char *)(iVar17 + iVar16);
          if (iVar14 != iVar30) break;
          iVar17 = (int)pcVar32 - iVar14 * iVar16;
          *piVar3 = 0;
          iVar29 = iVar14 * uVar25;
          puVar15 = puVar15 + -(iVar14 * uVar9);
          piVar3 = piVar12;
          if (piVar12 == local_a0 + local_17c) {
            return;
          }
        }
        local_a0[0] = 0;
        if (*pcVar32 != '\0') break;
LAB_0006d3e6:
        uVar2 = *puVar15;
      }
    } while( true );
  }
  if (0x230 < uVar20) {
    if (uVar20 == 0x430) {
      iVar17 = param_3[2];
      bVar33 = (iVar17 - 4U & 0xfffffffb) == 0;
      pcVar32 = (char *)*param_3;
      if ((bVar33 || iVar17 != 1) && (!bVar33 && iVar17 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      puVar22 = (undefined4 *)*param_1;
      if (puVar22 == (undefined4 *)0x0) {
        cVar1 = *(char *)(param_3 + 4);
        local_17c = (int)cVar1;
        if (local_17c < 1) {
          param_1[1] = 0;
          puVar22 = (undefined4 *)FUN_000229a8(1,8);
          *param_1 = (uint)puVar22;
          goto LAB_0006d78e;
        }
        puVar22 = &uStack_a4;
        piVar31 = &iStack_68;
        puVar7 = &uStack_158;
        puVar18 = &uStack_11c;
        uVar20 = 1;
        local_184 = (uint *)&iStack_e0;
        bVar33 = false;
        puVar10 = param_1;
        puVar21 = param_4;
        do {
          puVar10[7] = 0;
          puVar6 = puVar10 + 3;
          iVar14 = param_3[7];
          iVar29 = param_3[8];
          puVar10[6] = uVar20;
          iVar14 = (iVar29 + 1) - iVar14;
          puVar7 = puVar7 + 1;
          *puVar7 = uVar20;
          puVar10[8] = iVar14 - 1;
          iVar29 = param_3[6];
          if (iVar14 < 1) {
            bVar33 = true;
          }
          uVar20 = iVar14 * uVar20;
          piVar31 = piVar31 + 1;
          *piVar31 = iVar14;
          uVar9 = puVar21[6];
          puVar22 = puVar22 + 1;
          *puVar22 = 0;
          puVar18 = puVar18 + 1;
          *puVar18 = uVar9;
          local_184 = local_184 + 1;
          *local_184 = iVar17 * iVar29;
          puVar10 = puVar6;
          param_3 = param_3 + 3;
          puVar21 = puVar21 + 3;
        } while (param_1 + (short)cVar1 * 3 != puVar6);
        param_1[1] = 0;
        uVar20 = FUN_000229a8(uVar20,8);
        *param_1 = uVar20;
      }
      else {
        local_154[0] = 1;
        iVar29 = (int)(char)param_1[4];
        if (iVar29 < 1) {
          local_17c = iVar29;
          goto LAB_0006d78e;
        }
        bVar33 = false;
        puVar22 = &uStack_a4;
        piVar31 = &iStack_68;
        local_17c = 0;
        local_184 = &uStack_158;
        puVar7 = param_1;
        puVar18 = param_4;
        do {
          iVar14 = param_3[6];
          puVar22 = puVar22 + 1;
          *puVar22 = 0;
          param_3 = param_3 + 3;
          uVar20 = puVar18[6];
          iVar16 = (puVar7[8] + 1) - puVar7[7];
          piVar31 = piVar31 + 1;
          *piVar31 = iVar16;
          if (iVar16 < 1) {
            bVar33 = true;
          }
          local_118[local_17c] = uVar20;
          uVar20 = puVar7[6];
          local_dc[local_17c] = iVar17 * iVar14;
          local_17c = local_17c + 1;
          local_184 = local_184 + 1;
          *local_184 = uVar20;
          puVar7 = puVar7 + 3;
          puVar18 = puVar18 + 3;
        } while (iVar29 != local_17c);
        if (local_154[0] == 0) {
          local_154[0] = 1;
        }
      }
      if (bVar33) {
        return;
      }
      puVar22 = (undefined4 *)*param_1;
LAB_0006d78e:
      uVar20 = param_2[6];
      if (local_118[0] == 0) {
        local_118[0] = 1;
      }
      local_178 = (undefined4 *)*param_2;
      puVar15 = (undefined4 *)*param_4;
      if (local_dc[0] == 0) {
        local_dc[0] = 1;
      }
      if (uVar20 == 0) {
        uVar20 = 1;
      }
      if (puVar22 == (undefined4 *)0x0) {
        return;
      }
LAB_0006d7f4:
      if (*pcVar32 == '\0') goto LAB_0006d890;
      do {
        uVar2 = *local_178;
        uVar8 = local_178[1];
        local_178 = local_178 + uVar20 * 2;
        while( true ) {
          *puVar22 = uVar2;
          puVar22[1] = uVar8;
          local_a0[0] = local_a0[0] + 1;
          puVar22 = puVar22 + local_154[0] * 2;
          puVar15 = puVar15 + local_118[0] * 2;
          pcVar32 = pcVar32 + local_dc[0];
          if (local_a0[0] != local_64[0]) goto LAB_0006d7f4;
          puVar15 = puVar15 + local_118[0] * local_64[0] * -2;
          iVar17 = (int)pcVar32 - local_dc[0] * local_64[0];
          if (local_17c < 2) {
            return;
          }
          puVar7 = local_154;
          puVar18 = local_118;
          piVar31 = local_dc;
          piVar26 = local_64;
          piVar3 = local_a0 + 1;
          iVar29 = local_154[0] * local_64[0];
          while( true ) {
            puVar18 = puVar18 + 1;
            piVar31 = piVar31 + 1;
            puVar7 = puVar7 + 1;
            piVar26 = piVar26 + 1;
            uVar25 = *puVar7;
            iVar30 = *piVar26;
            iVar14 = *piVar3 + 1;
            uVar9 = *puVar18;
            iVar16 = *piVar31;
            puVar22 = puVar22 + (uVar25 - iVar29) * 2;
            piVar12 = piVar3 + 1;
            *piVar3 = iVar14;
            puVar15 = puVar15 + uVar9 * 2;
            pcVar32 = (char *)(iVar17 + iVar16);
            if (iVar14 != iVar30) break;
            iVar17 = (int)pcVar32 - iVar14 * iVar16;
            *piVar3 = 0;
            iVar29 = iVar14 * uVar25;
            puVar15 = puVar15 + iVar14 * uVar9 * -2;
            piVar3 = piVar12;
            if (piVar12 == local_a0 + local_17c) {
              return;
            }
          }
          local_a0[0] = 0;
          if (*pcVar32 != '\0') break;
LAB_0006d890:
          uVar2 = *puVar15;
          uVar8 = puVar15[1];
        }
      } while( true );
    }
    if (uVar20 < 0x431) {
      if ((uVar20 - 0x410 & 0xffffffe0) != 0) goto LAB_000a24aa;
    }
    else {
      if (uVar20 == 0x440) {
        iVar17 = param_3[2];
        bVar33 = (iVar17 - 4U & 0xfffffffb) == 0;
        pcVar32 = (char *)*param_3;
        if ((bVar33 || iVar17 != 1) && (!bVar33 && iVar17 != 2)) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("Funny sized logical array");
        }
        puVar22 = (undefined4 *)*param_1;
        if (puVar22 == (undefined4 *)0x0) {
          cVar1 = *(char *)(param_3 + 4);
          local_17c = (int)cVar1;
          if (local_17c < 1) {
            param_1[1] = 0;
            puVar22 = (undefined4 *)FUN_000229a8(1,8);
            *param_1 = (uint)puVar22;
            goto LAB_0006dc4e;
          }
          puVar22 = &uStack_a4;
          piVar31 = &iStack_68;
          puVar7 = &uStack_158;
          puVar18 = &uStack_11c;
          uVar20 = 1;
          local_184 = (uint *)&iStack_e0;
          bVar33 = false;
          puVar10 = param_1;
          puVar21 = param_4;
          do {
            puVar10[7] = 0;
            puVar6 = puVar10 + 3;
            iVar14 = param_3[7];
            iVar29 = param_3[8];
            puVar10[6] = uVar20;
            iVar14 = (iVar29 + 1) - iVar14;
            puVar7 = puVar7 + 1;
            *puVar7 = uVar20;
            puVar10[8] = iVar14 - 1;
            iVar29 = param_3[6];
            if (iVar14 < 1) {
              bVar33 = true;
            }
            uVar20 = iVar14 * uVar20;
            piVar31 = piVar31 + 1;
            *piVar31 = iVar14;
            uVar9 = puVar21[6];
            puVar22 = puVar22 + 1;
            *puVar22 = 0;
            puVar18 = puVar18 + 1;
            *puVar18 = uVar9;
            local_184 = local_184 + 1;
            *local_184 = iVar17 * iVar29;
            puVar10 = puVar6;
            param_3 = param_3 + 3;
            puVar21 = puVar21 + 3;
          } while (param_1 + (short)cVar1 * 3 != puVar6);
          param_1[1] = 0;
          uVar20 = FUN_000229a8(uVar20,8);
          *param_1 = uVar20;
        }
        else {
          local_154[0] = 1;
          iVar29 = (int)(char)param_1[4];
          if (iVar29 < 1) {
            local_17c = iVar29;
            goto LAB_0006dc4e;
          }
          bVar33 = false;
          puVar22 = &uStack_a4;
          piVar31 = &iStack_68;
          local_17c = 0;
          local_184 = &uStack_158;
          puVar7 = param_1;
          puVar18 = param_4;
          do {
            iVar14 = param_3[6];
            puVar22 = puVar22 + 1;
            *puVar22 = 0;
            param_3 = param_3 + 3;
            uVar20 = puVar18[6];
            iVar16 = (puVar7[8] + 1) - puVar7[7];
            piVar31 = piVar31 + 1;
            *piVar31 = iVar16;
            if (iVar16 < 1) {
              bVar33 = true;
            }
            local_118[local_17c] = uVar20;
            uVar20 = puVar7[6];
            local_dc[local_17c] = iVar17 * iVar14;
            local_17c = local_17c + 1;
            local_184 = local_184 + 1;
            *local_184 = uVar20;
            puVar7 = puVar7 + 3;
            puVar18 = puVar18 + 3;
          } while (iVar29 != local_17c);
          if (local_154[0] == 0) {
            local_154[0] = 1;
          }
        }
        if (bVar33) {
          return;
        }
        puVar22 = (undefined4 *)*param_1;
LAB_0006dc4e:
        uVar20 = param_2[6];
        if (local_118[0] == 0) {
          local_118[0] = 1;
        }
        local_178 = (undefined4 *)*param_2;
        puVar15 = (undefined4 *)*param_4;
        if (local_dc[0] == 0) {
          local_dc[0] = 1;
        }
        if (uVar20 == 0) {
          uVar20 = 1;
        }
        if (puVar22 == (undefined4 *)0x0) {
          return;
        }
LAB_0006dcb4:
        if (*pcVar32 == '\0') goto LAB_0006dd54;
        do {
          uVar2 = *local_178;
          uVar8 = local_178[1];
          local_178 = local_178 + uVar20 * 2;
          while( true ) {
            puVar22[1] = uVar8;
            local_a0[0] = local_a0[0] + 1;
            *puVar22 = uVar2;
            puVar22 = puVar22 + local_154[0] * 2;
            puVar15 = puVar15 + local_118[0] * 2;
            pcVar32 = pcVar32 + local_dc[0];
            if (local_a0[0] != local_64[0]) goto LAB_0006dcb4;
            puVar15 = puVar15 + local_118[0] * local_64[0] * -2;
            iVar17 = (int)pcVar32 - local_dc[0] * local_64[0];
            if (local_17c < 2) {
              return;
            }
            puVar7 = local_154;
            puVar18 = local_118;
            piVar31 = local_dc;
            piVar26 = local_64;
            piVar3 = local_a0 + 1;
            iVar29 = local_154[0] * local_64[0];
            while( true ) {
              puVar18 = puVar18 + 1;
              piVar31 = piVar31 + 1;
              puVar7 = puVar7 + 1;
              piVar26 = piVar26 + 1;
              uVar25 = *puVar7;
              iVar30 = *piVar26;
              iVar14 = *piVar3 + 1;
              uVar9 = *puVar18;
              iVar16 = *piVar31;
              puVar22 = puVar22 + (uVar25 - iVar29) * 2;
              piVar12 = piVar3 + 1;
              *piVar3 = iVar14;
              puVar15 = puVar15 + uVar9 * 2;
              pcVar32 = (char *)(iVar17 + iVar16);
              if (iVar14 != iVar30) break;
              iVar17 = (int)pcVar32 - iVar14 * iVar16;
              *piVar3 = 0;
              iVar29 = iVar14 * uVar25;
              puVar15 = puVar15 + iVar14 * uVar9 * -2;
              piVar3 = piVar12;
              if (piVar12 == local_a0 + local_17c) {
                return;
              }
            }
            local_a0[0] = 0;
            if (*pcVar32 != '\0') break;
LAB_0006dd54:
            uVar2 = *puVar15;
            uVar8 = puVar15[1];
          }
        } while( true );
      }
      if (uVar20 == 0x840) {
        iVar17 = param_3[2];
        bVar33 = (iVar17 - 4U & 0xfffffffb) == 0;
        pcVar32 = (char *)*param_3;
        if ((bVar33 || iVar17 != 1) && (!bVar33 && iVar17 != 2)) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("Funny sized logical array");
        }
        puVar22 = (undefined4 *)*param_1;
        if (puVar22 == (undefined4 *)0x0) {
          cVar1 = *(char *)(param_3 + 4);
          local_17c = (int)cVar1;
          if (local_17c < 1) {
            param_1[1] = 0;
            puVar22 = (undefined4 *)FUN_000229a8(1,0x10);
            *param_1 = (uint)puVar22;
            goto LAB_0006e112;
          }
          puVar22 = &uStack_a4;
          piVar31 = &iStack_68;
          puVar7 = &uStack_158;
          puVar18 = &uStack_11c;
          uVar20 = 1;
          local_184 = (uint *)&iStack_e0;
          bVar33 = false;
          puVar10 = param_1;
          puVar21 = param_4;
          do {
            puVar10[7] = 0;
            puVar6 = puVar10 + 3;
            iVar14 = param_3[7];
            iVar29 = param_3[8];
            puVar10[6] = uVar20;
            iVar14 = (iVar29 + 1) - iVar14;
            puVar7 = puVar7 + 1;
            *puVar7 = uVar20;
            puVar10[8] = iVar14 - 1;
            iVar29 = param_3[6];
            if (iVar14 < 1) {
              bVar33 = true;
            }
            uVar20 = iVar14 * uVar20;
            piVar31 = piVar31 + 1;
            *piVar31 = iVar14;
            uVar9 = puVar21[6];
            puVar22 = puVar22 + 1;
            *puVar22 = 0;
            puVar18 = puVar18 + 1;
            *puVar18 = uVar9;
            local_184 = local_184 + 1;
            *local_184 = iVar17 * iVar29;
            puVar10 = puVar6;
            param_3 = param_3 + 3;
            puVar21 = puVar21 + 3;
          } while (param_1 + (short)cVar1 * 3 != puVar6);
          param_1[1] = 0;
          uVar20 = FUN_000229a8(uVar20,0x10);
          *param_1 = uVar20;
        }
        else {
          local_154[0] = 1;
          iVar29 = (int)(char)param_1[4];
          if (iVar29 < 1) {
            local_17c = iVar29;
            goto LAB_0006e112;
          }
          bVar33 = false;
          puVar22 = &uStack_a4;
          piVar31 = &iStack_68;
          local_17c = 0;
          local_184 = &uStack_158;
          puVar7 = param_1;
          puVar18 = param_4;
          do {
            iVar14 = param_3[6];
            puVar22 = puVar22 + 1;
            *puVar22 = 0;
            param_3 = param_3 + 3;
            uVar20 = puVar18[6];
            iVar16 = (puVar7[8] + 1) - puVar7[7];
            piVar31 = piVar31 + 1;
            *piVar31 = iVar16;
            if (iVar16 < 1) {
              bVar33 = true;
            }
            local_118[local_17c] = uVar20;
            uVar20 = puVar7[6];
            local_dc[local_17c] = iVar17 * iVar14;
            local_17c = local_17c + 1;
            local_184 = local_184 + 1;
            *local_184 = uVar20;
            puVar7 = puVar7 + 3;
            puVar18 = puVar18 + 3;
          } while (iVar29 != local_17c);
          if (local_154[0] == 0) {
            local_154[0] = 1;
          }
        }
        if (bVar33) {
          return;
        }
        puVar22 = (undefined4 *)*param_1;
LAB_0006e112:
        uVar20 = param_2[6];
        if (local_118[0] == 0) {
          local_118[0] = 1;
        }
        local_178 = (undefined4 *)*param_2;
        puVar15 = (undefined4 *)*param_4;
        if (local_dc[0] == 0) {
          local_dc[0] = 1;
        }
        if (uVar20 == 0) {
          uVar20 = 1;
        }
        if (puVar22 == (undefined4 *)0x0) {
          return;
        }
LAB_0006e178:
        if (*pcVar32 == '\0') goto LAB_0006e21c;
        do {
          uVar19 = *local_178;
          uVar23 = local_178[1];
          uVar2 = local_178[2];
          uVar8 = local_178[3];
          local_178 = local_178 + uVar20 * 4;
          while( true ) {
            puVar22[2] = uVar2;
            puVar22[3] = uVar8;
            local_a0[0] = local_a0[0] + 1;
            *puVar22 = uVar19;
            puVar22[1] = uVar23;
            puVar22 = puVar22 + local_154[0] * 4;
            puVar15 = puVar15 + local_118[0] * 4;
            pcVar32 = pcVar32 + local_dc[0];
            if (local_a0[0] != local_64[0]) goto LAB_0006e178;
            puVar15 = puVar15 + local_118[0] * local_64[0] * -4;
            iVar17 = (int)pcVar32 - local_dc[0] * local_64[0];
            if (local_17c < 2) {
              return;
            }
            puVar7 = local_154;
            puVar18 = local_118;
            piVar31 = local_dc;
            piVar26 = local_64;
            piVar3 = local_a0 + 1;
            iVar29 = local_154[0] * local_64[0];
            while( true ) {
              puVar18 = puVar18 + 1;
              piVar31 = piVar31 + 1;
              puVar7 = puVar7 + 1;
              piVar26 = piVar26 + 1;
              uVar25 = *puVar7;
              iVar30 = *piVar26;
              iVar14 = *piVar3 + 1;
              uVar9 = *puVar18;
              iVar16 = *piVar31;
              puVar22 = puVar22 + (uVar25 - iVar29) * 4;
              piVar12 = piVar3 + 1;
              *piVar3 = iVar14;
              puVar15 = puVar15 + uVar9 * 4;
              pcVar32 = (char *)(iVar17 + iVar16);
              if (iVar14 != iVar30) break;
              iVar17 = (int)pcVar32 - iVar14 * iVar16;
              *piVar3 = 0;
              iVar29 = iVar14 * uVar25;
              puVar15 = puVar15 + iVar14 * uVar9 * -4;
              piVar3 = piVar12;
              if (piVar12 == local_a0 + local_17c) {
                return;
              }
            }
            local_a0[0] = 0;
            if (*pcVar32 != '\0') break;
LAB_0006e21c:
            uVar19 = *puVar15;
            uVar23 = puVar15[1];
            uVar2 = puVar15[2];
            uVar8 = puVar15[3];
          }
        } while( true );
      }
LAB_000a24aa:
      switch(param_1[2]) {
      case 1:
        goto LAB_0006bf68;
      case 2:
        if ((((int)(*param_1 << 0x1f) < 0) || ((int)(*param_2 << 0x1f) < 0)) ||
           ((int)(*param_4 << 0x1f) < 0)) goto switchD_000a24b2_caseD_3;
        goto LAB_0006c410;
      default:
switchD_000a24b2_caseD_3:
        FUN_000a2130(param_1,param_2,param_3,param_4);
        return;
      case 4:
        if ((((*param_1 & 3) != 0) || ((*param_2 & 3) != 0)) || ((*param_4 & 3) != 0))
        goto switchD_000a24b2_caseD_3;
        goto LAB_0006c8bc;
      case 8:
        if ((((*param_1 & 7) != 0) || ((*param_2 & 7) != 0)) || ((*param_4 & 7) != 0))
        goto switchD_000a24b2_caseD_3;
      }
    }
    iVar17 = param_3[2];
    bVar33 = (iVar17 - 4U & 0xfffffffb) == 0;
    pcVar32 = (char *)*param_3;
    if ((bVar33 || iVar17 != 1) && (!bVar33 && iVar17 != 2)) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Funny sized logical array");
    }
    puVar22 = (undefined4 *)*param_1;
    if (puVar22 == (undefined4 *)0x0) {
      cVar1 = *(char *)(param_3 + 4);
      local_17c = (int)cVar1;
      if (local_17c < 1) {
        param_1[1] = 0;
        puVar22 = (undefined4 *)FUN_000229a8(1,8);
        *param_1 = (uint)puVar22;
        goto LAB_0006ce36;
      }
      puVar22 = &uStack_a4;
      piVar31 = &iStack_68;
      puVar7 = &uStack_158;
      puVar18 = &uStack_11c;
      uVar20 = 1;
      local_184 = (uint *)&iStack_e0;
      bVar33 = false;
      puVar10 = param_1;
      puVar21 = param_4;
      do {
        puVar10[7] = 0;
        puVar6 = puVar10 + 3;
        iVar14 = param_3[7];
        iVar29 = param_3[8];
        puVar10[6] = uVar20;
        iVar14 = (iVar29 + 1) - iVar14;
        puVar7 = puVar7 + 1;
        *puVar7 = uVar20;
        puVar10[8] = iVar14 - 1;
        iVar29 = param_3[6];
        if (iVar14 < 1) {
          bVar33 = true;
        }
        uVar20 = iVar14 * uVar20;
        piVar31 = piVar31 + 1;
        *piVar31 = iVar14;
        uVar9 = puVar21[6];
        puVar22 = puVar22 + 1;
        *puVar22 = 0;
        puVar18 = puVar18 + 1;
        *puVar18 = uVar9;
        local_184 = local_184 + 1;
        *local_184 = iVar17 * iVar29;
        puVar10 = puVar6;
        param_3 = param_3 + 3;
        puVar21 = puVar21 + 3;
      } while (param_1 + (short)cVar1 * 3 != puVar6);
      param_1[1] = 0;
      uVar20 = FUN_000229a8(uVar20,8);
      *param_1 = uVar20;
    }
    else {
      local_154[0] = 1;
      iVar29 = (int)(char)param_1[4];
      if (iVar29 < 1) {
        local_17c = iVar29;
        goto LAB_0006ce36;
      }
      bVar33 = false;
      puVar22 = &uStack_a4;
      piVar31 = &iStack_68;
      local_17c = 0;
      local_184 = &uStack_158;
      puVar7 = param_1;
      puVar18 = param_4;
      do {
        iVar14 = param_3[6];
        puVar22 = puVar22 + 1;
        *puVar22 = 0;
        param_3 = param_3 + 3;
        uVar20 = puVar18[6];
        iVar16 = (puVar7[8] + 1) - puVar7[7];
        piVar31 = piVar31 + 1;
        *piVar31 = iVar16;
        if (iVar16 < 1) {
          bVar33 = true;
        }
        local_118[local_17c] = uVar20;
        uVar20 = puVar7[6];
        local_dc[local_17c] = iVar17 * iVar14;
        local_17c = local_17c + 1;
        local_184 = local_184 + 1;
        *local_184 = uVar20;
        puVar7 = puVar7 + 3;
        puVar18 = puVar18 + 3;
      } while (iVar29 != local_17c);
      if (local_154[0] == 0) {
        local_154[0] = 1;
      }
    }
    if (bVar33) {
      return;
    }
    puVar22 = (undefined4 *)*param_1;
LAB_0006ce36:
    uVar20 = param_2[6];
    if (local_118[0] == 0) {
      local_118[0] = 1;
    }
    local_178 = (undefined4 *)*param_2;
    puVar15 = (undefined4 *)*param_4;
    if (local_dc[0] == 0) {
      local_dc[0] = 1;
    }
    if (uVar20 == 0) {
      uVar20 = 1;
    }
    if (puVar22 == (undefined4 *)0x0) {
      return;
    }
LAB_0006ce9c:
    if (*pcVar32 == '\0') goto LAB_0006cf38;
    do {
      uVar2 = *local_178;
      uVar8 = local_178[1];
      local_178 = local_178 + uVar20 * 2;
      while( true ) {
        *puVar22 = uVar2;
        puVar22[1] = uVar8;
        local_a0[0] = local_a0[0] + 1;
        puVar15 = puVar15 + local_118[0] * 2;
        puVar22 = puVar22 + local_154[0] * 2;
        pcVar32 = pcVar32 + local_dc[0];
        if (local_a0[0] != local_64[0]) goto LAB_0006ce9c;
        puVar15 = puVar15 + local_118[0] * local_64[0] * -2;
        iVar17 = (int)pcVar32 - local_dc[0] * local_64[0];
        if (local_17c < 2) {
          return;
        }
        puVar7 = local_154;
        puVar18 = local_118;
        piVar31 = local_dc;
        piVar26 = local_64;
        piVar3 = local_a0 + 1;
        iVar29 = local_154[0] * local_64[0];
        while( true ) {
          puVar18 = puVar18 + 1;
          piVar31 = piVar31 + 1;
          puVar7 = puVar7 + 1;
          piVar26 = piVar26 + 1;
          uVar25 = *puVar7;
          iVar30 = *piVar26;
          iVar14 = *piVar3 + 1;
          uVar9 = *puVar18;
          iVar16 = *piVar31;
          puVar22 = puVar22 + (uVar25 - iVar29) * 2;
          piVar12 = piVar3 + 1;
          *piVar3 = iVar14;
          puVar15 = puVar15 + uVar9 * 2;
          pcVar32 = (char *)(iVar17 + iVar16);
          if (iVar14 != iVar30) break;
          iVar17 = (int)pcVar32 - iVar14 * iVar16;
          *piVar3 = 0;
          iVar29 = iVar14 * uVar25;
          puVar15 = puVar15 + iVar14 * uVar9 * -2;
          piVar3 = piVar12;
          if (piVar12 == local_a0 + local_17c) {
            return;
          }
        }
        local_a0[0] = 0;
        if (*pcVar32 != '\0') break;
LAB_0006cf38:
        uVar2 = *puVar15;
        uVar8 = puVar15[1];
      }
    } while( true );
  }
  if (uVar20 != 0x120) {
    if (0x120 < uVar20) {
      if ((uVar20 - 0x210 & 0xffffffe0) != 0) goto LAB_000a24aa;
LAB_0006c8bc:
      iVar17 = param_3[2];
      bVar33 = (iVar17 - 4U & 0xfffffffb) == 0;
      pcVar32 = (char *)*param_3;
      if ((bVar33 || iVar17 != 1) && (!bVar33 && iVar17 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      puVar22 = (undefined4 *)*param_1;
      if (puVar22 == (undefined4 *)0x0) {
        cVar1 = *(char *)(param_3 + 4);
        local_17c = (int)cVar1;
        if (local_17c < 1) {
          param_1[1] = 0;
          puVar22 = (undefined4 *)FUN_000229a8(1,4);
          *param_1 = (uint)puVar22;
          goto LAB_0006c986;
        }
        puVar22 = &uStack_a4;
        piVar31 = &iStack_68;
        puVar7 = &uStack_158;
        puVar18 = &uStack_11c;
        uVar20 = 1;
        local_184 = (uint *)&iStack_e0;
        bVar33 = false;
        puVar10 = param_1;
        puVar21 = param_4;
        do {
          puVar10[7] = 0;
          puVar6 = puVar10 + 3;
          iVar14 = param_3[7];
          iVar29 = param_3[8];
          puVar10[6] = uVar20;
          iVar14 = (iVar29 + 1) - iVar14;
          puVar7 = puVar7 + 1;
          *puVar7 = uVar20;
          puVar10[8] = iVar14 - 1;
          iVar29 = param_3[6];
          if (iVar14 < 1) {
            bVar33 = true;
          }
          uVar20 = iVar14 * uVar20;
          piVar31 = piVar31 + 1;
          *piVar31 = iVar14;
          uVar9 = puVar21[6];
          puVar22 = puVar22 + 1;
          *puVar22 = 0;
          puVar18 = puVar18 + 1;
          *puVar18 = uVar9;
          local_184 = local_184 + 1;
          *local_184 = iVar17 * iVar29;
          puVar10 = puVar6;
          param_3 = param_3 + 3;
          puVar21 = puVar21 + 3;
        } while (param_1 + (short)cVar1 * 3 != puVar6);
        param_1[1] = 0;
        uVar20 = FUN_000229a8(uVar20,4);
        *param_1 = uVar20;
      }
      else {
        local_154[0] = 1;
        iVar29 = (int)(char)param_1[4];
        if (iVar29 < 1) {
          local_17c = iVar29;
          goto LAB_0006c986;
        }
        bVar33 = false;
        puVar22 = &uStack_a4;
        piVar31 = &iStack_68;
        local_17c = 0;
        local_184 = &uStack_158;
        puVar7 = param_1;
        puVar18 = param_4;
        do {
          iVar14 = param_3[6];
          puVar22 = puVar22 + 1;
          *puVar22 = 0;
          param_3 = param_3 + 3;
          uVar20 = puVar18[6];
          iVar16 = (puVar7[8] + 1) - puVar7[7];
          piVar31 = piVar31 + 1;
          *piVar31 = iVar16;
          if (iVar16 < 1) {
            bVar33 = true;
          }
          local_118[local_17c] = uVar20;
          uVar20 = puVar7[6];
          local_dc[local_17c] = iVar17 * iVar14;
          local_17c = local_17c + 1;
          local_184 = local_184 + 1;
          *local_184 = uVar20;
          puVar7 = puVar7 + 3;
          puVar18 = puVar18 + 3;
        } while (iVar29 != local_17c);
        if (local_154[0] == 0) {
          local_154[0] = 1;
        }
      }
      if (bVar33) {
        return;
      }
      puVar22 = (undefined4 *)*param_1;
LAB_0006c986:
      uVar20 = param_2[6];
      if (local_118[0] == 0) {
        local_118[0] = 1;
      }
      local_178 = (undefined4 *)*param_2;
      puVar15 = (undefined4 *)*param_4;
      if (local_dc[0] == 0) {
        local_dc[0] = 1;
      }
      if (uVar20 == 0) {
        uVar20 = 1;
      }
      if (puVar22 == (undefined4 *)0x0) {
        return;
      }
LAB_0006c9ec:
      if (*pcVar32 == '\0') goto LAB_0006ca86;
      do {
        uVar2 = *local_178;
        local_178 = local_178 + uVar20;
        while( true ) {
          *puVar22 = uVar2;
          local_a0[0] = local_a0[0] + 1;
          puVar15 = puVar15 + local_118[0];
          puVar22 = puVar22 + local_154[0];
          pcVar32 = pcVar32 + local_dc[0];
          if (local_a0[0] != local_64[0]) goto LAB_0006c9ec;
          puVar15 = puVar15 + -(local_118[0] * local_64[0]);
          iVar17 = (int)pcVar32 - local_dc[0] * local_64[0];
          if (local_17c < 2) {
            return;
          }
          puVar7 = local_154;
          puVar18 = local_118;
          piVar31 = local_dc;
          piVar26 = local_64;
          piVar3 = local_a0 + 1;
          iVar29 = local_154[0] * local_64[0];
          while( true ) {
            puVar18 = puVar18 + 1;
            piVar31 = piVar31 + 1;
            puVar7 = puVar7 + 1;
            piVar26 = piVar26 + 1;
            uVar25 = *puVar7;
            iVar30 = *piVar26;
            iVar14 = *piVar3 + 1;
            uVar9 = *puVar18;
            iVar16 = *piVar31;
            puVar22 = puVar22 + (uVar25 - iVar29);
            piVar12 = piVar3 + 1;
            *piVar3 = iVar14;
            puVar15 = puVar15 + uVar9;
            pcVar32 = (char *)(iVar17 + iVar16);
            if (iVar14 != iVar30) break;
            iVar17 = (int)pcVar32 - iVar14 * iVar16;
            *piVar3 = 0;
            iVar29 = iVar14 * uVar25;
            puVar15 = puVar15 + -(iVar14 * uVar9);
            piVar3 = piVar12;
            if (piVar12 == local_a0 + local_17c) {
              return;
            }
          }
          local_a0[0] = 0;
          if (*pcVar32 != '\0') break;
LAB_0006ca86:
          uVar2 = *puVar15;
        }
      } while( true );
    }
    if (uVar20 != 0xa0) {
      if (uVar20 == 0x110) goto LAB_0006c410;
      if (uVar20 != 0x90) goto LAB_000a24aa;
    }
LAB_0006bf68:
    iVar17 = param_3[2];
    bVar33 = (iVar17 - 4U & 0xfffffffb) == 0;
    pcVar32 = (char *)*param_3;
    if ((bVar33 || iVar17 != 1) && (!bVar33 && iVar17 != 2)) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Funny sized logical array");
    }
    puVar24 = (undefined1 *)*param_1;
    if (puVar24 == (undefined1 *)0x0) {
      cVar1 = *(char *)(param_3 + 4);
      local_17c = (int)cVar1;
      if (local_17c < 1) {
        param_1[1] = 0;
        puVar24 = (undefined1 *)FUN_000229a8(1);
        *param_1 = (uint)puVar24;
        goto LAB_0006c034;
      }
      puVar22 = &uStack_a4;
      piVar31 = &iStack_68;
      puVar7 = &uStack_158;
      puVar18 = &uStack_11c;
      uVar20 = 1;
      local_184 = (uint *)&iStack_e0;
      bVar33 = false;
      puVar10 = param_1;
      puVar21 = param_4;
      do {
        puVar10[7] = 0;
        puVar6 = puVar10 + 3;
        iVar14 = param_3[7];
        iVar29 = param_3[8];
        puVar10[6] = uVar20;
        iVar14 = (iVar29 + 1) - iVar14;
        puVar7 = puVar7 + 1;
        *puVar7 = uVar20;
        puVar10[8] = iVar14 - 1;
        iVar29 = param_3[6];
        if (iVar14 < 1) {
          bVar33 = true;
        }
        uVar20 = iVar14 * uVar20;
        piVar31 = piVar31 + 1;
        *piVar31 = iVar14;
        uVar9 = puVar21[6];
        puVar22 = puVar22 + 1;
        *puVar22 = 0;
        puVar18 = puVar18 + 1;
        *puVar18 = uVar9;
        local_184 = local_184 + 1;
        *local_184 = iVar17 * iVar29;
        puVar10 = puVar6;
        param_3 = param_3 + 3;
        puVar21 = puVar21 + 3;
      } while (param_1 + (short)cVar1 * 3 != puVar6);
      param_1[1] = 0;
      uVar20 = FUN_000229a8(uVar20,1);
      *param_1 = uVar20;
    }
    else {
      local_154[0] = 1;
      iVar29 = (int)(char)param_1[4];
      if (iVar29 < 1) {
        local_17c = iVar29;
        goto LAB_0006c034;
      }
      bVar33 = false;
      puVar22 = &uStack_a4;
      piVar31 = &iStack_68;
      local_17c = 0;
      local_184 = &uStack_158;
      puVar7 = param_1;
      puVar18 = param_4;
      do {
        iVar14 = param_3[6];
        puVar22 = puVar22 + 1;
        *puVar22 = 0;
        param_3 = param_3 + 3;
        uVar20 = puVar18[6];
        iVar16 = (puVar7[8] + 1) - puVar7[7];
        piVar31 = piVar31 + 1;
        *piVar31 = iVar16;
        if (iVar16 < 1) {
          bVar33 = true;
        }
        local_118[local_17c] = uVar20;
        uVar20 = puVar7[6];
        local_dc[local_17c] = iVar17 * iVar14;
        local_17c = local_17c + 1;
        local_184 = local_184 + 1;
        *local_184 = uVar20;
        puVar7 = puVar7 + 3;
        puVar18 = puVar18 + 3;
      } while (iVar29 != local_17c);
      if (local_154[0] == 0) {
        local_154[0] = 1;
      }
    }
    if (bVar33) {
      return;
    }
    puVar24 = (undefined1 *)*param_1;
LAB_0006c034:
    uVar20 = param_2[6];
    if (local_118[0] == 0) {
      local_118[0] = 1;
    }
    local_170 = (undefined1 *)*param_2;
    if (local_dc[0] == 0) {
      local_dc[0] = 1;
    }
    puVar5 = (undefined1 *)*param_4;
    if (uVar20 == 0) {
      uVar20 = 1;
    }
    if (puVar24 == (undefined1 *)0x0) {
      return;
    }
LAB_0006c096:
    if (*pcVar32 == '\0') goto LAB_0006c12e;
    do {
      uVar11 = *local_170;
      local_170 = local_170 + uVar20;
      while( true ) {
        *puVar24 = uVar11;
        local_a0[0] = local_a0[0] + 1;
        puVar5 = puVar5 + local_118[0];
        puVar24 = puVar24 + local_154[0];
        pcVar32 = pcVar32 + local_dc[0];
        if (local_a0[0] != local_64[0]) goto LAB_0006c096;
        iVar17 = (int)puVar5 - local_118[0] * local_64[0];
        iVar29 = (int)pcVar32 - local_dc[0] * local_64[0];
        if (local_17c < 2) {
          return;
        }
        puVar7 = local_154;
        piVar31 = local_64;
        puVar18 = local_118;
        piVar26 = local_dc;
        iVar14 = local_154[0] * local_64[0];
        piVar3 = local_a0 + 1;
        while( true ) {
          piVar31 = piVar31 + 1;
          puVar18 = puVar18 + 1;
          puVar7 = puVar7 + 1;
          piVar26 = piVar26 + 1;
          iVar30 = *piVar31;
          iVar16 = *piVar3 + 1;
          uVar25 = *puVar7;
          uVar9 = *puVar18;
          iVar28 = *piVar26;
          puVar24 = puVar24 + (uVar25 - iVar14);
          puVar5 = (undefined1 *)(iVar17 + uVar9);
          pcVar32 = (char *)(iVar29 + iVar28);
          piVar12 = piVar3 + 1;
          *piVar3 = iVar16;
          if (iVar16 != iVar30) break;
          *piVar3 = 0;
          iVar17 = (int)puVar5 - iVar16 * uVar9;
          iVar14 = iVar16 * uVar25;
          iVar29 = (int)pcVar32 - iVar16 * iVar28;
          piVar3 = piVar12;
          if (piVar12 == local_a0 + local_17c) {
            return;
          }
        }
        local_a0[0] = 0;
        if (*pcVar32 != '\0') break;
LAB_0006c12e:
        uVar11 = *puVar5;
      }
    } while( true );
  }
LAB_0006c410:
  iVar17 = param_3[2];
  bVar33 = (iVar17 - 4U & 0xfffffffb) == 0;
  pcVar32 = (char *)*param_3;
  if ((bVar33 || iVar17 != 1) && (!bVar33 && iVar17 != 2)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  puVar27 = (undefined2 *)*param_1;
  if (puVar27 == (undefined2 *)0x0) {
    cVar1 = *(char *)(param_3 + 4);
    local_17c = (int)cVar1;
    if (local_17c < 1) {
      param_1[1] = 0;
      puVar27 = (undefined2 *)FUN_000229a8(1,2);
      *param_1 = (uint)puVar27;
      goto LAB_0006c4da;
    }
    puVar22 = &uStack_a4;
    piVar31 = &iStack_68;
    puVar7 = &uStack_158;
    puVar18 = &uStack_11c;
    uVar20 = 1;
    local_184 = (uint *)&iStack_e0;
    bVar33 = false;
    puVar10 = param_1;
    puVar21 = param_4;
    do {
      puVar10[7] = 0;
      puVar6 = puVar10 + 3;
      iVar14 = param_3[7];
      iVar29 = param_3[8];
      puVar10[6] = uVar20;
      iVar14 = (iVar29 + 1) - iVar14;
      puVar7 = puVar7 + 1;
      *puVar7 = uVar20;
      puVar10[8] = iVar14 - 1;
      iVar29 = param_3[6];
      if (iVar14 < 1) {
        bVar33 = true;
      }
      uVar20 = iVar14 * uVar20;
      piVar31 = piVar31 + 1;
      *piVar31 = iVar14;
      uVar9 = puVar21[6];
      puVar22 = puVar22 + 1;
      *puVar22 = 0;
      puVar18 = puVar18 + 1;
      *puVar18 = uVar9;
      local_184 = local_184 + 1;
      *local_184 = iVar17 * iVar29;
      puVar10 = puVar6;
      param_3 = param_3 + 3;
      puVar21 = puVar21 + 3;
    } while (param_1 + (short)cVar1 * 3 != puVar6);
    param_1[1] = 0;
    uVar20 = FUN_000229a8(uVar20,2);
    *param_1 = uVar20;
  }
  else {
    local_154[0] = 1;
    iVar29 = (int)(char)param_1[4];
    if (iVar29 < 1) {
      local_17c = iVar29;
      goto LAB_0006c4da;
    }
    bVar33 = false;
    puVar22 = &uStack_a4;
    piVar31 = &iStack_68;
    local_17c = 0;
    local_184 = &uStack_158;
    puVar7 = param_1;
    puVar18 = param_4;
    do {
      iVar14 = param_3[6];
      puVar22 = puVar22 + 1;
      *puVar22 = 0;
      param_3 = param_3 + 3;
      uVar20 = puVar18[6];
      iVar16 = (puVar7[8] + 1) - puVar7[7];
      piVar31 = piVar31 + 1;
      *piVar31 = iVar16;
      if (iVar16 < 1) {
        bVar33 = true;
      }
      local_118[local_17c] = uVar20;
      uVar20 = puVar7[6];
      local_dc[local_17c] = iVar17 * iVar14;
      local_17c = local_17c + 1;
      local_184 = local_184 + 1;
      *local_184 = uVar20;
      puVar7 = puVar7 + 3;
      puVar18 = puVar18 + 3;
    } while (iVar29 != local_17c);
    if (local_154[0] == 0) {
      local_154[0] = 1;
    }
  }
  if (bVar33) {
    return;
  }
  puVar27 = (undefined2 *)*param_1;
LAB_0006c4da:
  uVar20 = param_2[6];
  if (local_118[0] == 0) {
    local_118[0] = 1;
  }
  local_178 = (undefined4 *)*param_2;
  puVar13 = (undefined2 *)*param_4;
  if (local_dc[0] == 0) {
    local_dc[0] = 1;
  }
  if (uVar20 == 0) {
    uVar20 = 1;
  }
  if (puVar27 == (undefined2 *)0x0) {
    return;
  }
LAB_0006c540:
  if (*pcVar32 == '\0') goto LAB_0006c5dc;
  do {
    uVar4 = *(undefined2 *)local_178;
    local_178 = (undefined4 *)((int)local_178 + uVar20 * 2);
    while( true ) {
      *puVar27 = uVar4;
      local_a0[0] = local_a0[0] + 1;
      puVar13 = puVar13 + local_118[0];
      puVar27 = puVar27 + local_154[0];
      pcVar32 = pcVar32 + local_dc[0];
      if (local_a0[0] != local_64[0]) goto LAB_0006c540;
      puVar13 = puVar13 + -(local_118[0] * local_64[0]);
      iVar17 = (int)pcVar32 - local_dc[0] * local_64[0];
      if (local_17c < 2) {
        return;
      }
      puVar7 = local_154;
      puVar18 = local_118;
      piVar31 = local_dc;
      piVar26 = local_64;
      piVar3 = local_a0 + 1;
      iVar29 = local_154[0] * local_64[0];
      while( true ) {
        puVar18 = puVar18 + 1;
        piVar31 = piVar31 + 1;
        puVar7 = puVar7 + 1;
        piVar26 = piVar26 + 1;
        uVar25 = *puVar7;
        iVar30 = *piVar26;
        iVar14 = *piVar3 + 1;
        uVar9 = *puVar18;
        iVar16 = *piVar31;
        puVar27 = puVar27 + (uVar25 - iVar29);
        piVar12 = piVar3 + 1;
        *piVar3 = iVar14;
        puVar13 = puVar13 + uVar9;
        pcVar32 = (char *)(iVar17 + iVar16);
        if (iVar14 != iVar30) break;
        iVar17 = (int)pcVar32 - iVar14 * iVar16;
        *piVar3 = 0;
        iVar29 = iVar14 * uVar25;
        puVar13 = puVar13 + -(iVar14 * uVar9);
        piVar3 = piVar12;
        if (piVar12 == local_a0 + local_17c) {
          return;
        }
      }
      local_a0[0] = 0;
      if (*pcVar32 != '\0') break;
LAB_0006c5dc:
      uVar4 = *puVar13;
    }
  } while( true );
}
