// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DataMemoryBarrier、__asan_internal_memset、FUN_0002be38、FUN_0002be68、FUN_0002beb4，使用字符串 ".debug_line"，并访问全局量 LAB_0002d320，按多分支选择处理路径。
// 名称：FUN_0002d124
// 地址：0x2d124
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002d124(uint param_1,int param_2,uint param_3,code *param_4,code *param_5,
                 undefined4 param_6,undefined4 *param_7)

{
  int *piVar1;
  ulonglong uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar9;
  uint extraout_r2;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  char *pcVar17;
  char *pcVar18;
  char **ppcVar19;
  uint uVar20;
  undefined4 uVar21;
  uint uVar22;
  bool bVar23;
  longlong lVar24;
  undefined8 uVar25;
  char *local_f8;
  char **local_ec;
  char *local_e8;
  char **local_d0;
  char *local_cc;
  int local_ac;
  int local_a8;
  int local_a4;
  char **local_a0;
  char *local_9c;
  int iStack_98;
  char *local_94;
  uint local_90;
  undefined4 local_8c;
  code *local_88;
  undefined4 local_84;
  char **local_80;
  char *local_7c;
  int local_78;
  char *local_74;
  uint local_70;
  undefined4 local_6c;
  code *local_68;
  undefined4 local_64;
  char **local_60;
  int local_5c;
  uint local_58;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  uint local_48;
  char *local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  undefined4 *local_34;

  *param_7 = 1;
  uVar14 = *(uint *)(param_2 + 0x10);
  if (uVar14 == 0) {
LAB_0002d320:
    *param_7 = 0;
    return;
  }
  puVar3 = *(uint **)(param_2 + 0xc);
  uVar20 = 0;
  uVar9 = uVar14;
  do {
    do {
      uVar22 = uVar9;
      if (uVar22 <= uVar20) goto LAB_0002d320;
      uVar10 = uVar22 + uVar20 >> 1;
      puVar12 = puVar3 + uVar10 * 6;
      bVar23 = puVar12[1] == 0;
      if (puVar12[1] == 0) {
        bVar23 = *puVar12 <= param_3;
      }
      uVar9 = uVar10;
    } while (!bVar23);
    uVar20 = uVar10 + 1;
    uVar11 = puVar12[3];
    bVar23 = uVar11 == 0;
    if (uVar11 == 0) {
      bVar23 = puVar12[2] <= param_3;
    }
    uVar9 = uVar22;
  } while (bVar23);
  uVar9 = ((int)(uVar10 * 0x18) >> 3) * -0x55555555 + 1;
  while (uVar9 < uVar14) {
    uVar11 = puVar12[7];
    bVar23 = uVar11 == 0;
    if (uVar11 == 0) {
      bVar23 = puVar12[6] <= param_3;
    }
    if (!bVar23) break;
    uVar11 = puVar12[9];
    bVar23 = uVar11 == 0;
    if (uVar11 == 0) {
      bVar23 = puVar12[8] <= param_3;
    }
    if (bVar23) break;
    puVar12 = puVar12 + 6;
    uVar11 = ((int)puVar12 - (int)puVar3 >> 3) * -0x55555555 + 1;
    uVar9 = uVar11;
  }
  uVar14 = puVar12[4];
  if (puVar12 <= puVar3) {
    uVar11 = param_1;
  }
  iVar15 = *(int *)(uVar14 + 0x38);
  if (puVar12 <= puVar3) {
    iVar6 = *(int *)(uVar11 + 4);
  }
  else {
    iVar6 = *(int *)(param_1 + 4);
    puVar3 = puVar12;
    do {
      bVar23 = puVar3[-5] == 0;
      if (puVar3[-5] == 0) {
        bVar23 = puVar3[-6] <= param_3;
      }
      puVar12 = puVar3;
      if (!bVar23) break;
      bVar23 = puVar3[-3] == 0;
      if (puVar3[-3] == 0) {
        bVar23 = puVar3[-4] <= param_3;
      }
      if (bVar23) break;
      if (iVar6 != 0) {
        iVar15 = *(int *)(uVar14 + 0x38);
        DataMemoryBarrier(0x1b);
        iVar6 = *(int *)(param_1 + 4);
      }
      if (iVar15 != -1) break;
      puVar12 = puVar3 + -6;
      uVar14 = puVar3[-2];
      iVar15 = *(int *)(uVar14 + 0x38);
      puVar3 = puVar12;
    } while (*(uint **)(param_2 + 0xc) < puVar12);
  }
  if (iVar6 != 0) {
    iVar15 = *(int *)(uVar14 + 0x38);
    DataMemoryBarrier(0x1b);
  }
  if (iVar15 != 0) {
    local_ac = iVar15;
    if (iVar15 == -1) goto LAB_0002d434;
    goto LAB_0002d230;
  }
  uVar20 = puVar12[4];
  __asan_internal_memset(&local_ac,0,0xc);
  local_a0 = (char **)0x0;
  __asan_internal_memset(&local_5c,0,0x2c);
  uVar9 = *(uint *)(uVar20 + 0x20);
  if (uVar9 < *(uint *)(param_2 + 0x28)) {
    local_90 = *(uint *)(param_2 + 0x28) - uVar9;
    iStack_98 = *(int *)(param_2 + 0x24);
    local_84 = param_6;
    local_8c = *(undefined4 *)(param_2 + 0x3c);
    local_94 = (char *)(uVar9 + iStack_98);
    local_88 = param_5;
    local_9c = ".debug_line";
    local_80 = (char **)0x0;
    uVar9 = FUN_0002be38(&local_9c);
    if (uVar9 == 0xffffffff) {
      local_90 = FUN_0002be68(&local_9c);
      local_5c = FUN_0002beb4(&local_9c);
      if (2 < local_5c - 2U) goto LAB_0002d4fe;
      local_70 = FUN_0002be68(&local_9c);
    }
    else {
      local_90 = uVar9;
      local_5c = FUN_0002beb4();
      if (2 < local_5c - 2U) {
LAB_0002d4fe:
        FUN_0002baa8(&local_9c,"unsupported line number version");
        goto LAB_0002d3c6;
      }
      local_70 = FUN_0002be38(&local_9c);
    }
    local_7c = local_9c;
    local_78 = iStack_98;
    local_74 = local_94;
    local_6c = local_8c;
    local_68 = local_88;
    local_64 = local_84;
    local_60 = local_80;
    if (local_90 < local_70) {
      iVar15 = FUN_0002be18(&local_9c);
      if (iVar15 == 0) goto LAB_0002d3c6;
    }
    else {
      local_90 = local_90 - local_70;
      local_94 = local_94 + local_70;
    }
    local_58 = FUN_0002bef0(&local_7c);
    if (local_5c < 4) {
      local_54 = 1;
    }
    else {
      local_54 = FUN_0002bef0(&local_7c);
    }
    FUN_0002bef0(&local_7c);
    pcVar17 = local_74;
    if (local_70 == 0) {
      iVar15 = FUN_0002be18(&local_7c);
      local_50 = 0;
      if (iVar15 != 0) goto LAB_0002d596;
    }
    else {
      local_70 = local_70 - 1;
      local_74 = local_74 + 1;
LAB_0002d596:
      local_50 = (int)*pcVar17;
    }
    local_4c = FUN_0002bef0(&local_7c);
    local_48 = FUN_0002bef0(&local_7c);
    uVar9 = local_48 - 1;
    local_44 = local_74;
    if (local_70 < uVar9) {
      iVar15 = FUN_0002be18(&local_7c);
      if (iVar15 == 0) goto LAB_0002d3c6;
    }
    else {
      local_74 = local_74 + uVar9;
      local_70 = local_70 - uVar9;
    }
    pcVar18 = local_74 + local_70;
    local_40 = 0;
    pcVar17 = local_74;
    if (local_74 < pcVar18) {
      do {
        if (*pcVar17 == '\0') break;
        iVar15 = __asan_internal_strnlen(pcVar17,(int)pcVar18 - (int)pcVar17);
        local_40 = local_40 + 1;
        pcVar17 = pcVar17 + iVar15 + 1;
      } while (pcVar17 < pcVar18);
      local_3c = 0;
      if ((local_40 != 0) &&
         (local_3c = __asan_backtrace_alloc(param_1,local_40 << 2,local_88,local_84), local_3c == 0)
         ) goto LAB_0002d3c6;
    }
    else {
      local_3c = 0;
    }
    if (*local_74 != '\0') {
      iVar15 = 0;
      do {
        iVar6 = local_3c;
        if (local_60 != (char **)0x0) goto LAB_0002d3c6;
        uVar21 = FUN_0002c080(&local_7c);
        *(undefined4 *)(iVar6 + iVar15) = uVar21;
        piVar1 = (int *)(local_3c + iVar15);
        iVar15 = iVar15 + 4;
        if (*piVar1 == 0) goto LAB_0002d3c6;
      } while (*local_74 != '\0');
    }
    if (local_70 == 0) {
      iVar15 = FUN_0002be18(&local_7c);
      if (iVar15 == 0) goto LAB_0002d3c6;
    }
    else {
      local_74 = local_74 + 1;
      local_70 = local_70 - 1;
    }
    pcVar18 = local_74 + local_70;
    local_38 = 0;
    for (pcVar17 = local_74; (pcVar17 < pcVar18 && (*pcVar17 != '\0'));
        pcVar17 = pcVar17 + (int)pcVar7) {
      iVar15 = __asan_internal_strnlen(pcVar17,(int)pcVar18 - (int)pcVar17);
      pcVar7 = pcVar17 + iVar15 + 1;
      if (pcVar17[iVar15 + 1] < '\0') {
        pcVar8 = pcVar7;
        do {
          pcVar17 = pcVar8 + (2 - (int)pcVar7);
          pcVar8 = pcVar8 + 1;
        } while (*pcVar8 < '\0');
      }
      else {
        pcVar17 = (char *)0x1;
      }
      pcVar8 = pcVar7 + (int)pcVar17;
      if (pcVar7[(int)pcVar17] < '\0') {
        pcVar17 = pcVar8;
        do {
          pcVar7 = pcVar17 + (2 - (int)pcVar8);
          pcVar17 = pcVar17 + 1;
        } while (*pcVar17 < '\0');
      }
      else {
        pcVar7 = (char *)0x1;
      }
      pcVar17 = pcVar8 + (int)pcVar7;
      if (pcVar8[(int)pcVar7] < '\0') {
        pcVar8 = pcVar17;
        do {
          pcVar7 = pcVar8 + (2 - (int)pcVar17);
          pcVar8 = pcVar8 + 1;
        } while (*pcVar8 < '\0');
      }
      else {
        pcVar7 = (char *)0x1;
      }
      local_38 = local_38 + 1;
    }
    local_34 = (undefined4 *)__asan_backtrace_alloc(param_1,local_38 << 2,local_88,local_84);
    if (local_34 == (undefined4 *)0x0) goto LAB_0002d3c6;
    if (*local_74 != '\0') {
      iVar15 = 0;
      do {
        if ((local_60 != (char **)0x0) ||
           (pcVar17 = (char *)FUN_0002c080(&local_7c), pcVar17 == (char *)0x0)) goto LAB_0002d3c6;
        lVar24 = FUN_0002bf10(&local_7c);
        if (*pcVar17 == '/') {
LAB_0002d7a4:
          *(char **)((int)local_34 + iVar15) = pcVar17;
        }
        else {
          if (lVar24 == 0) {
            iVar6 = *(int *)(uVar20 + 0x28);
            if (iVar6 == 0) goto LAB_0002d7a4;
          }
          else {
            if ((int)((ulonglong)(lVar24 + -1) >> 0x20) != 0 || local_40 <= (uint)(lVar24 + -1)) {
              FUN_0002baa8(&local_9c,"invalid directory index in line number program header");
              goto LAB_0002d3c6;
            }
            iVar6 = *(int *)(local_3c + ((int)lVar24 + -1) * 4);
          }
          iVar5 = __asan_internal_strlen(iVar6);
          iVar13 = __asan_internal_strlen(pcVar17);
          iVar4 = __asan_backtrace_alloc(param_1,iVar5 + iVar13 + 2,local_88,local_84);
          if (iVar4 == 0) goto LAB_0002d3c6;
          __asan_internal_memcpy(iVar4,iVar6,iVar5);
          *(undefined1 *)(iVar4 + iVar5) = 0x2f;
          __asan_internal_memcpy(iVar5 + 1 + iVar4,pcVar17,iVar13 + 1);
          *(int *)((int)local_34 + iVar15) = iVar4;
        }
        iVar15 = iVar15 + 4;
        FUN_0002bf10(&local_7c);
        FUN_0002bf10(&local_7c);
      } while (*local_74 != '\0');
    }
    if (local_60 != (char **)0x0) goto LAB_0002d3c6;
    if (local_38 == 0) {
      local_cc = "";
    }
    else {
      local_cc = (char *)*local_34;
    }
    if (local_90 != 0) {
      iVar6 = 1;
      iVar15 = 0;
      uVar9 = 0;
      local_e8 = local_cc;
LAB_0002d8a0:
      uVar22 = FUN_0002bef0(&local_9c);
      if (local_48 <= uVar22) {
        uVar25 = __aeabi_uidivmod(uVar22 - local_48,local_4c);
        uVar21 = local_54;
        iVar13 = uVar9 + (int)uVar25;
        iVar5 = __aeabi_uidiv(local_58 * iVar13,local_54);
        iVar15 = iVar15 + iVar5;
        __aeabi_uidivmod(iVar13,uVar21);
        iVar6 = iVar6 + (int)((ulonglong)uVar25 >> 0x20) + local_50;
        FUN_0002bd1c(param_1,param_2 + 8,iVar15,local_e8,iVar6,local_88,local_84,&local_ac);
        uVar9 = extraout_r1_00;
        goto LAB_0002d8e0;
      }
      if (uVar22 == 0) {
        iVar5 = FUN_0002bf10(&local_9c);
        uVar21 = FUN_0002bef0(&local_9c);
        switch(uVar21) {
        case 1:
          uVar9 = 0;
          iVar6 = 1;
          iVar15 = 0;
          local_e8 = local_cc;
          break;
        case 2:
          iVar15 = FUN_0002c0b4(&local_9c,*(undefined4 *)(uVar20 + 0x1c));
          break;
        case 3:
          pcVar17 = (char *)FUN_0002c080(&local_9c);
          if (pcVar17 == (char *)0x0) goto LAB_0002d3c6;
          iVar5 = FUN_0002bf10(&local_9c);
          FUN_0002bf10(&local_9c);
          FUN_0002bf10(&local_9c);
          if (*pcVar17 == '/') {
            local_e8 = pcVar17;
          }
          else {
            if (iVar5 == 0) {
              uVar21 = *(undefined4 *)(uVar20 + 0x28);
            }
            else {
              if (local_40 <= iVar5 - 1U) {
                FUN_0002baa8(&local_9c,"invalid directory index in line number program");
                goto LAB_0002d3c6;
              }
              uVar21 = *(undefined4 *)(local_3c + (iVar5 + 0x3fffffff) * 4);
            }
            iVar5 = __asan_internal_strlen(uVar21);
            iVar13 = __asan_internal_strlen(pcVar17);
            local_e8 = (char *)__asan_backtrace_alloc(param_1,iVar5 + iVar13 + 2,local_88,local_84);
            if (local_e8 == (char *)0x0) goto LAB_0002d3c6;
            __asan_internal_memcpy(local_e8,uVar21,iVar5);
            local_e8[iVar5] = '/';
            __asan_internal_memcpy(local_e8 + iVar5 + 1,pcVar17,iVar13 + 1);
          }
          break;
        case 4:
          goto switchD_0002d8bc_caseD_5;
        default:
          uVar22 = iVar5 - 1;
          if (local_90 < uVar22) {
            iVar5 = FUN_0002be18(&local_9c);
            if (iVar5 != 0) goto switchD_0002d8bc_caseD_6;
            goto LAB_0002d3c6;
          }
          local_90 = local_90 - uVar22;
          local_94 = local_94 + uVar22;
        }
      }
      else {
        switch(uVar22) {
        case 1:
          FUN_0002bd1c(param_1,param_2 + 8,iVar15,local_e8,iVar6,local_88,local_84,&local_ac);
          break;
        case 2:
          lVar24 = FUN_0002bf10(&local_9c);
          uVar21 = local_54;
          uVar2 = lVar24 + (ulonglong)uVar9;
          iVar13 = (int)(uVar2 >> 0x20);
          lVar24 = (ulonglong)local_58 * (uVar2 & 0xffffffff);
          iVar5 = __aeabi_uldivmod((int)lVar24,local_58 * iVar13 + (int)((ulonglong)lVar24 >> 0x20),
                                   local_54,0);
          iVar15 = iVar5 + iVar15;
          __aeabi_uldivmod((int)uVar2,iVar13,uVar21,0);
          uVar9 = extraout_r2;
          break;
        case 3:
          iVar5 = FUN_0002bfb0(&local_9c);
          iVar6 = iVar6 + iVar5;
          goto switchD_0002d8bc_caseD_6;
        case 4:
          lVar24 = FUN_0002bf10(&local_9c);
          if (lVar24 == 0) {
            local_e8 = "";
          }
          else {
            if ((int)((ulonglong)(lVar24 + -1) >> 0x20) != 0 || local_38 <= (uint)(lVar24 + -1)) {
              FUN_0002baa8(&local_9c,"invalid file number in line number program");
              goto LAB_0002d3c6;
            }
            local_e8 = (char *)local_34[(int)lVar24 + -1];
          }
          break;
        case 5:
        case 0xc:
switchD_0002d8bc_caseD_5:
          FUN_0002bf10(&local_9c);
          break;
        case 6:
        case 7:
        case 10:
        case 0xb:
          goto switchD_0002d8bc_caseD_6;
        case 8:
          iVar5 = __aeabi_uidiv(0xff - local_48,local_4c);
          uVar21 = local_54;
          iVar13 = __aeabi_uidiv(local_58 * (uVar9 + iVar5),local_54);
          iVar15 = iVar15 + iVar13;
          __aeabi_uidivmod(uVar9 + iVar5,uVar21);
          uVar9 = extraout_r1;
          break;
        case 9:
          uVar9 = 0;
          iVar5 = FUN_0002beb4(&local_9c);
          iVar15 = iVar15 + iVar5;
          break;
        default:
          for (uVar22 = (uint)(byte)local_44[uVar22 - 1]; uVar22 != 0; uVar22 = uVar22 - 1) {
            FUN_0002bf10(&local_9c);
          }
          goto switchD_0002d8bc_caseD_6;
        }
      }
LAB_0002d8e0:
      if (local_90 == 0) goto LAB_0002d8f0;
      goto LAB_0002d8a0;
    }
LAB_0002d8f0:
    local_d0 = local_80;
    if (((local_80 != (char **)0x0) || (local_a0 == (char **)0x0)) ||
       (puVar16 = (undefined4 *)__asan_backtrace_vector_grow(param_1,0x10,param_5,param_6,&local_ac)
       , puVar16 == (undefined4 *)0x0)) goto LAB_0002d3c6;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0xffffffff;
    puVar16[3] = 0;
    iVar15 = __asan_backtrace_vector_release(param_1,&local_ac,param_5,param_6);
    if (iVar15 == 0) goto LAB_0002d3c6;
    __asan_backtrace_qsort(local_ac,local_a0,0x10,&LAB_0002bb68_1);
    local_ec = local_a0;
    if (*(int *)(param_1 + 4) == 0) {
      puVar16 = (undefined4 *)puVar12[4];
      ppcVar19 = (char **)(param_2 + 0x40);
      local_d0 = ppcVar19;
    }
    else {
      puVar16 = (undefined4 *)puVar12[4];
      __asan_internal_memset(&local_9c,0,0x10);
      ppcVar19 = &local_9c;
    }
    local_78 = *(int *)(param_2 + 0x1c);
    local_7c = ".debug_info";
    local_68 = param_5;
    local_74 = (char *)*puVar16;
    local_70 = puVar16[1];
    local_6c = *(undefined4 *)(param_2 + 0x3c);
    local_64 = param_6;
    local_60 = (char **)0x0;
    do {
      if (local_70 == 0) {
        local_f8 = ppcVar19[3];
        if (local_f8 == (char *)0x0) break;
        if (local_d0 == (char **)0x0) {
          iVar15 = __asan_backtrace_vector_release(param_1,&local_9c,param_5,param_6);
          if (iVar15 == 0) break;
          pcVar17 = *ppcVar19;
        }
        else {
          pcVar17 = (char *)__asan_backtrace_vector_finish(param_1,local_d0,param_5,param_6);
          if (pcVar17 == (char *)0x0) break;
          local_d0[3] = (char *)0x0;
        }
        __asan_backtrace_qsort(pcVar17,local_f8,0x18,&LAB_0002c0f8_1);
        goto LAB_0002da26;
      }
      iVar15 = FUN_0002cb1c(param_1,param_2,puVar16,param_5,0,&local_7c,&local_5c,param_5,param_6,
                            ppcVar19,ppcVar19);
    } while (iVar15 != 0);
    pcVar17 = (char *)0x0;
    local_f8 = (char *)0x0;
LAB_0002da26:
    FUN_0002badc(param_1,&local_5c,param_5,param_6);
    bVar23 = true;
  }
  else {
    (*param_5)(param_6,"unit line offset out of range",0);
LAB_0002d3c6:
    local_a4 = local_a4 + local_a8;
    local_a8 = 0;
    __asan_backtrace_vector_release(param_1,&local_ac,param_5,param_6);
    pcVar17 = (char *)0x0;
    FUN_0002badc(param_1,&local_5c,param_5,param_6);
    bVar23 = false;
    local_ec = (char **)0x0;
    local_f8 = (char *)0x0;
    local_ac = -1;
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(char ***)(uVar14 + 0x3c) = local_ec;
    *(char **)(uVar14 + 0x40) = pcVar17;
    *(int *)(uVar14 + 0x38) = local_ac;
    *(char **)(uVar14 + 0x44) = local_f8;
  }
  else {
    DataMemoryBarrier(0x1b);
    *(char ***)(uVar14 + 0x3c) = local_ec;
    DataMemoryBarrier(0x1b);
    *(char **)(uVar14 + 0x40) = pcVar17;
    DataMemoryBarrier(0x1b);
    *(char **)(uVar14 + 0x44) = local_f8;
    DataMemoryBarrier(0x1b);
    *(int *)(uVar14 + 0x38) = local_ac;
  }
  if (local_ac == -1) {
    if (bVar23) {
      FUN_0002d124(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      return;
    }
LAB_0002d434:
    (*param_4)(param_6,param_3,0,0,0);
    return;
  }
LAB_0002d230:
  uVar20 = puVar12[4];
  uVar9 = 0;
  uVar14 = *(uint *)(uVar20 + 0x3c);
  do {
    do {
      uVar22 = uVar14;
      if (uVar22 <= uVar9) {
        pcVar17 = *(char **)(uVar20 + 0x2c);
        if (pcVar17 == (char *)0x0) {
          pcVar18 = *(char **)(uVar20 + 0x24);
          pcVar17 = pcVar18;
          if (((pcVar18 != (char *)0x0) && (*pcVar18 != '/')) && (*(int *)(uVar20 + 0x28) != 0)) {
            iVar15 = __asan_internal_strlen(pcVar18);
            uVar21 = *(undefined4 *)(puVar12[4] + 0x28);
            iVar6 = __asan_internal_strlen(uVar21);
            pcVar17 = (char *)__asan_backtrace_alloc(param_1,iVar15 + iVar6 + 2,param_5,param_6);
            if (pcVar17 == (char *)0x0) goto LAB_0002d320;
            __asan_internal_memcpy(pcVar17,uVar21,iVar6);
            pcVar17[iVar6] = '/';
            __asan_internal_memcpy(pcVar17 + iVar6 + 1,pcVar18,iVar15 + 1);
            uVar20 = puVar12[4];
          }
          *(char **)(uVar20 + 0x2c) = pcVar17;
        }
        (*param_4)(param_6,param_3,pcVar17,0,0);
        return;
      }
      uVar14 = uVar9 + uVar22 >> 1;
      iVar15 = local_ac + uVar14 * 0x10;
    } while (param_3 < *(uint *)(local_ac + uVar14 * 0x10));
    uVar9 = uVar14 + 1;
    uVar14 = uVar22;
  } while (*(uint *)(iVar15 + 0x10) <= param_3);
  uVar14 = *(uint *)(uVar20 + 0x44);
  if (uVar14 == 0) {
    (*param_4)(param_6,param_3,*(undefined4 *)(iVar15 + 4),*(undefined4 *)(iVar15 + 8),0);
  }
  else {
    uVar22 = 0;
    uVar9 = uVar14;
    do {
      do {
        uVar10 = uVar9;
        if (uVar10 <= uVar22) {
          (*param_4)(param_6,param_3,*(undefined4 *)(iVar15 + 4),*(undefined4 *)(iVar15 + 8),0);
          return;
        }
        uVar11 = uVar10 + uVar22 >> 1;
        puVar3 = (uint *)(*(int *)(uVar20 + 0x40) + uVar11 * 0x18);
        bVar23 = puVar3[1] == 0;
        if (puVar3[1] == 0) {
          bVar23 = *puVar3 <= param_3;
        }
        uVar9 = uVar11;
      } while (!bVar23);
      uVar22 = uVar11 + 1;
      bVar23 = puVar3[3] == 0;
      if (puVar3[3] == 0) {
        bVar23 = puVar3[2] <= param_3;
      }
      uVar9 = uVar10;
    } while (bVar23);
    if (((int)(uVar11 * 0x18) >> 3) * -0x55555555 + 1U < uVar14) {
      while( true ) {
        bVar23 = puVar3[7] == 0;
        if (puVar3[7] == 0) {
          bVar23 = puVar3[6] <= param_3;
        }
        if (!bVar23) break;
        bVar23 = puVar3[9] == 0;
        if (puVar3[9] == 0) {
          bVar23 = puVar3[8] <= param_3;
        }
        if ((bVar23) ||
           (puVar3 = puVar3 + 6,
           uVar14 <= ((int)puVar3 - *(int *)(uVar20 + 0x40) >> 3) * -0x55555555 + 1U)) break;
      }
    }
    puVar16 = (undefined4 *)puVar3[4];
    local_7c = *(char **)(iVar15 + 4);
    local_5c = *(int *)(iVar15 + 8);
    iVar15 = FUN_0002bb8c(param_3,puVar16[3],puVar16[4],param_4,param_6,&local_7c,&local_5c);
    if (iVar15 == 0) {
      (*param_4)(param_6,param_3,local_7c,local_5c,*puVar16);
    }
  }
  return;
switchD_0002d8bc_caseD_6:
  goto LAB_0002d8e0;
}
