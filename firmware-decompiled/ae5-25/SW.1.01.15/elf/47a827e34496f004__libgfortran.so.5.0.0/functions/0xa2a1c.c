// 功能：实现 _gfortran_internal_unpack：处理相关业务逻辑；调用 memcpy，操作全局量 LAB_00021700、LAB_00069b5c，按多分支选择处理路径，包含循环遍历。
// 名称：_gfortran_internal_unpack
// 地址：0xa2a1c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_internal_unpack(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  size_t sVar3;
  void *pvVar4;
  size_t sVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *__dest;
  int iVar10;
  size_t sVar11;
  size_t *psVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  bool bVar21;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  size_t sStack_68;
  size_t local_64 [16];

  __dest = (undefined4 *)*param_1;
  if (param_2 == (undefined4 *)0x0 || __dest == param_2) {
    return;
  }
  sVar11 = param_1[2];
  uVar7 = sVar11 << 7 | (int)*(char *)((int)param_1 + 0x11) << 4;
  if (uVar7 == 0x230) {
    __dest = (undefined4 *)*param_1;
    if (param_2 != (undefined4 *)0x0 && __dest != param_2) {
      cVar1 = *(char *)(param_1 + 4);
      if (cVar1 < 1) {
        sVar11 = 4;
        goto LAB_00021700;
      }
      piVar20 = &iStack_a4;
      puVar16 = &uStack_e0;
      psVar12 = &sStack_68;
      sVar11 = 1;
      iVar15 = 0;
      while( true ) {
        sVar5 = param_1[6];
        iVar8 = (param_1[8] + 1) - param_1[7];
        puVar16 = puVar16 + 1;
        *puVar16 = 0;
        piVar20 = piVar20 + 1;
        *piVar20 = iVar8;
        psVar12 = psVar12 + 1;
        *psVar12 = sVar5;
        if (iVar8 < 1) break;
        iVar18 = iVar15 + 1;
        param_1 = param_1 + 3;
        if (sVar5 == sVar11) {
          sVar11 = iVar8 * sVar11;
        }
        else {
          sVar11 = 0;
        }
        if (cVar1 == iVar18) {
          if (sVar11 == 0) {
            if (__dest == (undefined4 *)0x0) {
              return;
            }
            while( true ) {
              do {
                puVar16 = param_2 + 1;
                local_dc[0] = local_dc[0] + 1;
                *__dest = *param_2;
                __dest = __dest + local_64[0];
                param_2 = puVar16;
              } while (local_dc[0] != local_a0[0]);
              if (iVar18 == 1) break;
              piVar20 = local_dc;
              psVar12 = local_64;
              piVar14 = local_a0;
              iVar8 = local_64[0] * local_a0[0];
              iVar10 = 1;
              while( true ) {
                psVar12 = psVar12 + 1;
                piVar14 = piVar14 + 1;
                piVar20 = piVar20 + 1;
                sVar11 = *psVar12;
                iVar19 = *piVar14;
                iVar9 = *piVar20 + 1;
                *piVar20 = iVar9;
                __dest = __dest + (sVar11 - iVar8);
                iVar8 = iVar9 * sVar11;
                if (iVar9 != iVar19) break;
                bVar21 = iVar15 == iVar10;
                *piVar20 = 0;
                iVar10 = iVar10 + 1;
                if (bVar21) {
                  return;
                }
              }
              local_dc[0] = 0;
            }
            return;
          }
          sVar11 = sVar11 << 2;
          goto LAB_00021700;
        }
        iVar15 = iVar18;
      }
    }
    return;
  }
  if (uVar7 < 0x231) {
    if (uVar7 == 0x120) {
LAB_00069b5c:
      __dest = (undefined4 *)*param_1;
      if (param_2 == (undefined4 *)0x0 || __dest == param_2) {
        return;
      }
      cVar1 = *(char *)(param_1 + 4);
      if (cVar1 < 1) {
        sVar11 = 2;
      }
      else {
        piVar20 = &iStack_a4;
        puVar16 = &uStack_e0;
        psVar12 = &sStack_68;
        sVar11 = 1;
        iVar15 = 0;
        while( true ) {
          sVar5 = param_1[6];
          iVar8 = (param_1[8] + 1) - param_1[7];
          puVar16 = puVar16 + 1;
          *puVar16 = 0;
          piVar20 = piVar20 + 1;
          *piVar20 = iVar8;
          psVar12 = psVar12 + 1;
          *psVar12 = sVar5;
          if (iVar8 < 1) {
            return;
          }
          iVar18 = iVar15 + 1;
          param_1 = param_1 + 3;
          if (sVar5 == sVar11) {
            sVar11 = iVar8 * sVar11;
          }
          else {
            sVar11 = 0;
          }
          if (cVar1 == iVar18) break;
          iVar15 = iVar18;
        }
        if (sVar11 == 0) {
          if (__dest == (undefined4 *)0x0) {
            return;
          }
          while( true ) {
            do {
              puVar16 = (undefined4 *)((int)param_2 + 2);
              local_dc[0] = local_dc[0] + 1;
              *(undefined2 *)__dest = *(undefined2 *)param_2;
              __dest = (undefined4 *)((int)__dest + local_64[0] * 2);
              param_2 = puVar16;
            } while (local_dc[0] != local_a0[0]);
            if (iVar18 == 1) break;
            piVar20 = local_dc;
            psVar12 = local_64;
            piVar14 = local_a0;
            iVar8 = local_64[0] * local_a0[0];
            iVar10 = 1;
            while( true ) {
              psVar12 = psVar12 + 1;
              piVar14 = piVar14 + 1;
              piVar20 = piVar20 + 1;
              sVar11 = *psVar12;
              iVar19 = *piVar14;
              iVar9 = *piVar20 + 1;
              *piVar20 = iVar9;
              __dest = (undefined4 *)((int)__dest + (sVar11 - iVar8) * 2);
              iVar8 = iVar9 * sVar11;
              if (iVar9 != iVar19) break;
              bVar21 = iVar15 == iVar10;
              *piVar20 = 0;
              iVar10 = iVar10 + 1;
              if (bVar21) {
                return;
              }
            }
            local_dc[0] = 0;
          }
          return;
        }
        sVar11 = sVar11 << 1;
      }
      goto LAB_00021700;
    }
    if (0x120 < uVar7) {
      if ((uVar7 - 0x210 & 0xffffffe0) != 0) goto switchD_000a2a80_switchD;
LAB_00069c50:
      __dest = (undefined4 *)*param_1;
      if (param_2 == (undefined4 *)0x0 || __dest == param_2) {
        return;
      }
      cVar1 = *(char *)(param_1 + 4);
      if (cVar1 < 1) {
        sVar11 = 4;
      }
      else {
        piVar20 = &iStack_a4;
        puVar16 = &uStack_e0;
        psVar12 = &sStack_68;
        sVar11 = 1;
        iVar15 = 0;
        while( true ) {
          sVar5 = param_1[6];
          iVar8 = (param_1[8] + 1) - param_1[7];
          puVar16 = puVar16 + 1;
          *puVar16 = 0;
          piVar20 = piVar20 + 1;
          *piVar20 = iVar8;
          psVar12 = psVar12 + 1;
          *psVar12 = sVar5;
          if (iVar8 < 1) {
            return;
          }
          iVar18 = iVar15 + 1;
          param_1 = param_1 + 3;
          if (sVar5 == sVar11) {
            sVar11 = iVar8 * sVar11;
          }
          else {
            sVar11 = 0;
          }
          if (cVar1 == iVar18) break;
          iVar15 = iVar18;
        }
        if (sVar11 == 0) {
          if (__dest == (undefined4 *)0x0) {
            return;
          }
          while( true ) {
            do {
              puVar16 = param_2 + 1;
              local_dc[0] = local_dc[0] + 1;
              *__dest = *param_2;
              __dest = __dest + local_64[0];
              param_2 = puVar16;
            } while (local_dc[0] != local_a0[0]);
            if (iVar18 == 1) break;
            piVar20 = local_dc;
            psVar12 = local_64;
            piVar14 = local_a0;
            iVar8 = local_64[0] * local_a0[0];
            iVar10 = 1;
            while( true ) {
              psVar12 = psVar12 + 1;
              piVar14 = piVar14 + 1;
              piVar20 = piVar20 + 1;
              sVar11 = *psVar12;
              iVar19 = *piVar14;
              iVar9 = *piVar20 + 1;
              *piVar20 = iVar9;
              __dest = __dest + (sVar11 - iVar8);
              iVar8 = iVar9 * sVar11;
              if (iVar9 != iVar19) break;
              bVar21 = iVar15 == iVar10;
              *piVar20 = 0;
              iVar10 = iVar10 + 1;
              if (bVar21) {
                return;
              }
            }
            local_dc[0] = 0;
          }
          return;
        }
        sVar11 = sVar11 << 2;
      }
      goto LAB_00021700;
    }
    if (uVar7 != 0xa0) {
      if (uVar7 == 0x110) goto LAB_00069b5c;
      if (uVar7 != 0x90) goto switchD_000a2a80_switchD;
    }
LAB_00069a6c:
    __dest = (undefined4 *)*param_1;
    if (param_2 == (undefined4 *)0x0 || __dest == param_2) {
      return;
    }
    cVar1 = *(char *)(param_1 + 4);
    if (cVar1 < 1) {
      sVar11 = 1;
    }
    else {
      piVar20 = &iStack_a4;
      puVar16 = &uStack_e0;
      psVar12 = &sStack_68;
      sVar11 = 1;
      iVar15 = 0;
      while( true ) {
        sVar5 = param_1[6];
        iVar8 = (param_1[8] + 1) - param_1[7];
        puVar16 = puVar16 + 1;
        *puVar16 = 0;
        piVar20 = piVar20 + 1;
        *piVar20 = iVar8;
        psVar12 = psVar12 + 1;
        *psVar12 = sVar5;
        if (iVar8 < 1) {
          return;
        }
        iVar18 = iVar15 + 1;
        param_1 = param_1 + 3;
        if (sVar5 == sVar11) {
          sVar11 = iVar8 * sVar11;
        }
        else {
          sVar11 = 0;
        }
        if (cVar1 == iVar18) break;
        iVar15 = iVar18;
      }
      if (sVar11 == 0) {
        if (__dest == (undefined4 *)0x0) {
          return;
        }
        while( true ) {
          do {
            puVar16 = (undefined4 *)((int)param_2 + 1);
            local_dc[0] = local_dc[0] + 1;
            *(undefined1 *)__dest = *(undefined1 *)param_2;
            __dest = (undefined4 *)((int)__dest + local_64[0]);
            param_2 = puVar16;
          } while (local_dc[0] != local_a0[0]);
          if (iVar18 == 1) break;
          piVar20 = local_dc;
          psVar12 = local_64;
          piVar14 = local_a0;
          iVar8 = local_64[0] * local_a0[0];
          iVar10 = 1;
          while( true ) {
            psVar12 = psVar12 + 1;
            piVar14 = piVar14 + 1;
            piVar20 = piVar20 + 1;
            iVar19 = *piVar14;
            iVar9 = *piVar20 + 1;
            sVar11 = *psVar12;
            *piVar20 = iVar9;
            __dest = (undefined4 *)((int)__dest + (sVar11 - iVar8));
            iVar8 = iVar9 * sVar11;
            if (iVar9 != iVar19) break;
            bVar21 = iVar15 == iVar10;
            *piVar20 = 0;
            iVar10 = iVar10 + 1;
            if (bVar21) {
              return;
            }
          }
          local_dc[0] = 0;
        }
        return;
      }
    }
    goto LAB_00021700;
  }
  if (uVar7 == 0x430) {
    __dest = (undefined4 *)*param_1;
    if (param_2 != (undefined4 *)0x0 && __dest != param_2) {
      cVar1 = *(char *)(param_1 + 4);
      if (cVar1 < 1) {
        sVar11 = 8;
        goto LAB_00021700;
      }
      piVar20 = &iStack_a4;
      puVar16 = &uStack_e0;
      psVar12 = &sStack_68;
      sVar11 = 1;
      iVar15 = 0;
      while( true ) {
        sVar5 = param_1[6];
        iVar8 = (param_1[8] + 1) - param_1[7];
        puVar16 = puVar16 + 1;
        *puVar16 = 0;
        piVar20 = piVar20 + 1;
        *piVar20 = iVar8;
        psVar12 = psVar12 + 1;
        *psVar12 = sVar5;
        if (iVar8 < 1) break;
        iVar18 = iVar15 + 1;
        param_1 = param_1 + 3;
        if (sVar5 == sVar11) {
          sVar11 = iVar8 * sVar11;
        }
        else {
          sVar11 = 0;
        }
        if (cVar1 == iVar18) {
          if (sVar11 == 0) {
            if (__dest == (undefined4 *)0x0) {
              return;
            }
            while( true ) {
              do {
                puVar16 = param_2 + 2;
                uVar2 = param_2[1];
                local_dc[0] = local_dc[0] + 1;
                *__dest = *param_2;
                __dest[1] = uVar2;
                __dest = __dest + local_64[0] * 2;
                param_2 = puVar16;
              } while (local_dc[0] != local_a0[0]);
              if (iVar18 == 1) break;
              piVar20 = local_dc;
              psVar12 = local_64;
              piVar14 = local_a0;
              iVar8 = local_64[0] * local_a0[0];
              iVar10 = 1;
              while( true ) {
                psVar12 = psVar12 + 1;
                piVar14 = piVar14 + 1;
                piVar20 = piVar20 + 1;
                sVar11 = *psVar12;
                iVar19 = *piVar14;
                iVar9 = *piVar20 + 1;
                *piVar20 = iVar9;
                __dest = __dest + (sVar11 - iVar8) * 2;
                iVar8 = iVar9 * sVar11;
                if (iVar9 != iVar19) break;
                bVar21 = iVar15 == iVar10;
                *piVar20 = 0;
                iVar10 = iVar10 + 1;
                if (bVar21) {
                  return;
                }
              }
              local_dc[0] = 0;
            }
            return;
          }
          sVar11 = sVar11 << 3;
          goto LAB_00021700;
        }
        iVar15 = iVar18;
      }
    }
    return;
  }
  if (uVar7 < 0x431) {
    if ((uVar7 - 0x410 & 0xffffffe0) != 0) goto switchD_000a2a80_switchD;
LAB_00069d44:
    __dest = (undefined4 *)*param_1;
    if (param_2 != (undefined4 *)0x0 && __dest != param_2) {
      cVar1 = *(char *)(param_1 + 4);
      if (cVar1 < 1) {
        sVar11 = 8;
        goto LAB_00021700;
      }
      piVar20 = &iStack_a4;
      puVar16 = &uStack_e0;
      psVar12 = &sStack_68;
      sVar11 = 1;
      iVar15 = 0;
      while( true ) {
        sVar5 = param_1[6];
        iVar8 = (param_1[8] + 1) - param_1[7];
        puVar16 = puVar16 + 1;
        *puVar16 = 0;
        piVar20 = piVar20 + 1;
        *piVar20 = iVar8;
        psVar12 = psVar12 + 1;
        *psVar12 = sVar5;
        if (iVar8 < 1) break;
        iVar18 = iVar15 + 1;
        param_1 = param_1 + 3;
        if (sVar5 == sVar11) {
          sVar11 = iVar8 * sVar11;
        }
        else {
          sVar11 = 0;
        }
        if (cVar1 == iVar18) {
          if (sVar11 == 0) {
            if (__dest == (undefined4 *)0x0) {
              return;
            }
            while( true ) {
              do {
                puVar16 = param_2 + 2;
                uVar2 = param_2[1];
                local_dc[0] = local_dc[0] + 1;
                *__dest = *param_2;
                __dest[1] = uVar2;
                __dest = __dest + local_64[0] * 2;
                param_2 = puVar16;
              } while (local_dc[0] != local_a0[0]);
              if (iVar18 == 1) break;
              piVar20 = local_dc;
              psVar12 = local_64;
              piVar14 = local_a0;
              iVar8 = local_64[0] * local_a0[0];
              iVar10 = 1;
              while( true ) {
                psVar12 = psVar12 + 1;
                piVar14 = piVar14 + 1;
                piVar20 = piVar20 + 1;
                sVar11 = *psVar12;
                iVar19 = *piVar14;
                iVar9 = *piVar20 + 1;
                *piVar20 = iVar9;
                __dest = __dest + (sVar11 - iVar8) * 2;
                iVar8 = iVar9 * sVar11;
                if (iVar9 != iVar19) break;
                bVar21 = iVar15 == iVar10;
                *piVar20 = 0;
                iVar10 = iVar10 + 1;
                if (bVar21) {
                  return;
                }
              }
              local_dc[0] = 0;
            }
            return;
          }
          sVar11 = sVar11 << 3;
          goto LAB_00021700;
        }
        iVar15 = iVar18;
      }
    }
    return;
  }
  if (uVar7 == 0x440) {
    __dest = (undefined4 *)*param_1;
    if (param_2 == (undefined4 *)0x0 || __dest == param_2) {
      return;
    }
    cVar1 = *(char *)(param_1 + 4);
    if (cVar1 < 1) {
      sVar11 = 8;
    }
    else {
      piVar20 = &iStack_a4;
      puVar16 = &uStack_e0;
      psVar12 = &sStack_68;
      sVar11 = 1;
      iVar15 = 0;
      while( true ) {
        sVar5 = param_1[6];
        iVar8 = (param_1[8] + 1) - param_1[7];
        puVar16 = puVar16 + 1;
        *puVar16 = 0;
        piVar20 = piVar20 + 1;
        *piVar20 = iVar8;
        psVar12 = psVar12 + 1;
        *psVar12 = sVar5;
        if (iVar8 < 1) {
          return;
        }
        iVar18 = iVar15 + 1;
        param_1 = param_1 + 3;
        if (sVar5 == sVar11) {
          sVar11 = iVar8 * sVar11;
        }
        else {
          sVar11 = 0;
        }
        if (cVar1 == iVar18) break;
        iVar15 = iVar18;
      }
      if (sVar11 == 0) {
        if (__dest == (undefined4 *)0x0) {
          return;
        }
        while( true ) {
          do {
            puVar16 = param_2 + 2;
            local_dc[0] = local_dc[0] + 1;
            uVar2 = param_2[1];
            *__dest = *param_2;
            __dest[1] = uVar2;
            __dest = __dest + local_64[0] * 2;
            param_2 = puVar16;
          } while (local_dc[0] != local_a0[0]);
          if (iVar18 == 1) break;
          piVar20 = local_dc;
          psVar12 = local_64;
          piVar14 = local_a0;
          iVar8 = local_64[0] * local_a0[0];
          iVar10 = 1;
          while( true ) {
            psVar12 = psVar12 + 1;
            piVar14 = piVar14 + 1;
            piVar20 = piVar20 + 1;
            sVar11 = *psVar12;
            iVar19 = *piVar14;
            iVar9 = *piVar20 + 1;
            *piVar20 = iVar9;
            __dest = __dest + (sVar11 - iVar8) * 2;
            iVar8 = iVar9 * sVar11;
            if (iVar9 != iVar19) break;
            bVar21 = iVar15 == iVar10;
            *piVar20 = 0;
            iVar10 = iVar10 + 1;
            if (bVar21) {
              return;
            }
          }
          local_dc[0] = 0;
        }
        return;
      }
      sVar11 = sVar11 << 3;
    }
    goto LAB_00021700;
  }
  if (uVar7 == 0x840) {
    __dest = (undefined4 *)*param_1;
    if (param_2 != (undefined4 *)0x0 && __dest != param_2) {
      cVar1 = *(char *)(param_1 + 4);
      if (cVar1 < 1) {
        sVar11 = 0x10;
        goto LAB_00021700;
      }
      piVar20 = &iStack_a4;
      puVar16 = &uStack_e0;
      psVar12 = &sStack_68;
      sVar11 = 1;
      iVar15 = 0;
      while( true ) {
        sVar5 = param_1[6];
        iVar8 = (param_1[8] + 1) - param_1[7];
        puVar16 = puVar16 + 1;
        *puVar16 = 0;
        piVar20 = piVar20 + 1;
        *piVar20 = iVar8;
        psVar12 = psVar12 + 1;
        *psVar12 = sVar5;
        if (iVar8 < 1) break;
        iVar18 = iVar15 + 1;
        param_1 = param_1 + 3;
        if (sVar5 == sVar11) {
          sVar11 = iVar8 * sVar11;
        }
        else {
          sVar11 = 0;
        }
        if (cVar1 == iVar18) {
          if (sVar11 == 0) {
            if (__dest == (undefined4 *)0x0) {
              return;
            }
            while( true ) {
              do {
                puVar16 = param_2 + 4;
                uVar13 = param_2[1];
                local_dc[0] = local_dc[0] + 1;
                uVar2 = param_2[2];
                uVar6 = param_2[3];
                *__dest = *param_2;
                __dest[1] = uVar13;
                __dest[2] = uVar2;
                __dest[3] = uVar6;
                __dest = __dest + local_64[0] * 4;
                param_2 = puVar16;
              } while (local_dc[0] != local_a0[0]);
              if (iVar18 == 1) break;
              piVar20 = local_dc;
              psVar12 = local_64;
              piVar14 = local_a0;
              iVar8 = local_64[0] * local_a0[0];
              iVar10 = 1;
              while( true ) {
                psVar12 = psVar12 + 1;
                piVar14 = piVar14 + 1;
                piVar20 = piVar20 + 1;
                sVar11 = *psVar12;
                iVar19 = *piVar14;
                iVar9 = *piVar20 + 1;
                *piVar20 = iVar9;
                __dest = __dest + (sVar11 - iVar8) * 4;
                iVar8 = iVar9 * sVar11;
                if (iVar9 != iVar19) break;
                bVar21 = iVar15 == iVar10;
                *piVar20 = 0;
                iVar10 = iVar10 + 1;
                if (bVar21) {
                  return;
                }
              }
              local_dc[0] = 0;
            }
            return;
          }
          sVar11 = sVar11 << 4;
          goto LAB_00021700;
        }
        iVar15 = iVar18;
      }
    }
    return;
  }
switchD_000a2a80_switchD:
  switch(sVar11) {
  case 1:
    goto LAB_00069a6c;
  case 2:
    if (-1 < (int)(((uint)__dest | (uint)param_2) << 0x1f)) goto LAB_00069b5c;
    break;
  case 4:
    if ((((uint)__dest | (uint)param_2) & 3) == 0) goto LAB_00069c50;
    break;
  case 8:
    if ((((uint)__dest | (uint)param_2) & 7) == 0) goto LAB_00069d44;
  }
  cVar1 = *(char *)(param_1 + 4);
  if (0 < cVar1) {
    puVar16 = &uStack_e0;
    psVar12 = &sStack_68;
    piVar20 = &iStack_a4;
    sVar5 = 1;
    iVar15 = 0;
    while( true ) {
      sVar3 = param_1[6];
      iVar8 = (param_1[8] + 1) - param_1[7];
      puVar16 = puVar16 + 1;
      *puVar16 = 0;
      piVar20 = piVar20 + 1;
      *piVar20 = iVar8;
      psVar12 = psVar12 + 1;
      *psVar12 = sVar3;
      if (iVar8 < 1) {
        return;
      }
      iVar18 = iVar15 + 1;
      param_1 = param_1 + 3;
      if (sVar3 == sVar5) {
        sVar5 = iVar8 * sVar5;
      }
      else {
        sVar5 = 0;
      }
      if (cVar1 == iVar18) break;
      iVar15 = iVar18;
    }
    if (sVar5 == 0) {
      if (__dest == (undefined4 *)0x0) {
        return;
      }
      iVar8 = local_dc[0];
      while( true ) {
        do {
          iVar8 = iVar8 + 1;
          pvVar4 = memcpy(__dest,param_2,sVar11);
          param_2 = (undefined4 *)((int)param_2 + sVar11);
          __dest = (undefined4 *)((int)pvVar4 + sVar11 * local_64[0]);
        } while (iVar8 != local_a0[0]);
        if (iVar18 == 1) break;
        piVar20 = local_dc;
        psVar12 = local_64;
        piVar14 = local_a0;
        iVar10 = 1;
        iVar8 = local_a0[0] * local_64[0];
        while( true ) {
          psVar12 = psVar12 + 1;
          piVar20 = piVar20 + 1;
          piVar14 = piVar14 + 1;
          iVar17 = sVar11 * iVar8;
          iVar19 = *piVar14;
          iVar9 = *piVar20 + 1;
          sVar5 = *psVar12;
          *piVar20 = iVar9;
          iVar8 = iVar9 * sVar5;
          __dest = (undefined4 *)((int)__dest + (sVar11 * sVar5 - iVar17));
          if (iVar9 != iVar19) break;
          bVar21 = iVar15 == iVar10;
          *piVar20 = 0;
          iVar10 = iVar10 + 1;
          if (bVar21) {
            return;
          }
        }
        iVar8 = 0;
      }
      return;
    }
    sVar11 = sVar11 * sVar5;
  }
LAB_00021700:
  memcpy(__dest,param_2,sVar11);
  return;
}
