// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41de101c、wcslen、wmemset、wmemcpy、towupper_l，操作全局量 LAB_41ddf2f4、LAB_41ddf2d0，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41ddf244
// 地址：0x41ddf244
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_41ddf244(wchar_t *param_1,int param_2,wchar_t *param_3,uint *param_4,wchar_t *param_5,
                char *param_6,__locale_t param_7)

{
  bool bVar1;
  tm *ptVar2;
  char *pcVar3;
  wint_t wVar4;
  uint uVar5;
  int extraout_r1;
  wchar_t *pwVar6;
  undefined1 *puVar7;
  int iVar8;
  size_t sVar9;
  wchar_t *pwVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  wchar_t wVar14;
  wchar_t *pwVar15;
  uint uVar16;
  wint_t *pwVar17;
  wchar_t *pwVar18;
  uint uVar19;
  undefined1 *puVar20;
  wchar_t *pwVar21;
  int iVar22;
  int *piVar23;
  wchar_t *pwVar24;
  wint_t *pwVar25;
  wchar_t *pwVar26;
  size_t sVar27;
  uint uVar28;
  undefined4 *puVar29;
  undefined1 local_e0 [20];
  tm *local_cc;
  uint local_c8;
  wchar_t *local_c4;
  uint local_c0;
  uint local_bc;
  int local_b8;
  int local_b4;
  uint local_b0;
  undefined **local_ac;
  char *local_a8;
  int local_a4;
  __locale_data *local_a0;
  wchar_t *local_9c;
  uint *local_98;
  wchar_t *local_94;
  uint local_90;
  int local_8c;
  tm local_84;
  undefined8 local_58 [5];
  wchar_t local_2c;
  wchar_t wStack_28;

  puVar29 = (undefined4 *)local_e0;
  local_a8 = (char *)param_4[10];
  local_98 = param_4;
  uVar12 = param_4[2];
  local_8c = param_2;
  local_90 = uVar12;
  uVar13 = uVar12;
  if (0xc < (int)uVar12) {
    uVar13 = uVar12 - 0xc;
  }
  local_a0 = param_7->__locales[2];
  if (0xc < (int)uVar12) {
    local_90 = uVar13;
  }
  local_ac = &__DT_PLTGOT;
  if ((int)uVar12 < 0xd) {
    if (local_90 == 0) {
      local_90 = 0xc;
    }
  }
  wVar14 = *param_3;
  if (wVar14 == L'\0') {
    pwVar24 = (wchar_t *)0x0;
LAB_41ddf2f4:
    if (param_1 != (wchar_t *)0x0 && local_8c != 0) {
      *param_1 = L'\0';
    }
    return (int)pwVar24;
  }
  pwVar24 = (wchar_t *)0x0;
  local_b4 = -0x3d70a3d7;
  local_b8 = 0x51eb850;
  local_bc = 0x28f5c28;
  local_c0 = 0xa3d70a;
  local_b0 = 0x51eb851f;
  local_a4 = -0x6db6db6d;
LAB_41ddf2d0:
  if (wVar14 == L'%') {
    pwVar21 = (wchar_t *)0x0;
    local_94 = (wchar_t *)0x0;
    local_9c = (wchar_t *)0x0;
LAB_41ddf35c:
    while( true ) {
      param_3 = param_3 + 1;
      pwVar15 = (wchar_t *)*param_3;
      if (pwVar15 != (wchar_t *)0x30) break;
LAB_41ddf374:
      local_9c = pwVar15;
    }
    pwVar10 = param_1;
    if ((wchar_t *)0x30 < pwVar15) {
      if (pwVar15 != (wchar_t *)&DAT_0000005e) {
        if (pwVar15 == (wchar_t *)0x5f) goto LAB_41ddf374;
        if (&DAT_00000009 < pwVar15 + -0xc) {
          pwVar26 = (wchar_t *)0xffffffff;
          goto LAB_41ddf3c4;
        }
        pwVar26 = (wchar_t *)0x0;
        goto LAB_41ddf39e;
      }
      local_94 = (wchar_t *)0x1;
      goto LAB_41ddf35c;
    }
    if (pwVar15 == (wchar_t *)0x23) {
      pwVar21 = (wchar_t *)0x1;
      goto LAB_41ddf35c;
    }
    if (pwVar15 == (wchar_t *)&DAT_0000002d) goto LAB_41ddf374;
    pwVar26 = (wchar_t *)0xffffffff;
    goto LAB_41ddf4d6;
  }
  if ((uint)(local_8c - (int)pwVar24) < 2) {
    return 0;
  }
  pwVar21 = param_1;
  if (param_1 != (wchar_t *)0x0) {
    pwVar21 = param_1 + 1;
    *param_1 = wVar14;
  }
  pwVar24 = (wchar_t *)((int)pwVar24 + 1);
  pwVar18 = param_3;
  param_1 = pwVar21;
  goto LAB_41ddf2ea;
LAB_41ddf39e:
  do {
    if (((int)pwVar26 < 0xccccccd) &&
       ((pwVar26 != (wchar_t *)0xccccccc || ((uint)(*param_3 + L'\xffffffd0') < 8)))) {
      pwVar26 = (wchar_t *)((int)pwVar26 * 10 + *param_3 + L'\xffffffd0');
    }
    else {
      pwVar15 = (wchar_t *)param_3[1];
      param_3 = param_3 + 1;
      pwVar26 = (wchar_t *)0x7fffffff;
      if (&DAT_00000009 < pwVar15 + -0xc) break;
    }
    pwVar15 = (wchar_t *)param_3[1];
    param_3 = param_3 + 1;
  } while (pwVar15 + -0xc < &DAT_0000000a);
LAB_41ddf3c4:
  if (pwVar15 == (wchar_t *)0x45) {
    pwVar6 = (wchar_t *)param_3[1];
    pwVar18 = param_3 + 1;
    wVar14 = L'E';
    switch(pwVar6) {
    case (wchar_t *)0x0:
      goto switchD_41ddf4ea_caseD_1;
    default:
switchD_41ddfca2_caseD_1:
LAB_41ddfc08:
      param_3 = pwVar18;
      if (pwVar6 != (wchar_t *)0x25) goto switchD_41ddf4ea_caseD_1;
      sVar27 = 1;
      iVar22 = 0;
      pwVar21 = pwVar18;
      goto LAB_41ddfc18;
    case (wchar_t *)0x42:
    case (wchar_t *)0x4d:
      goto switchD_41ddf3d8_caseD_42;
    case (wchar_t *)0x43:
      local_c4 = (wchar_t *)FUN_41de101c(local_98,local_a0);
      if (local_c4 != (wchar_t *)0x0) {
        pwVar21 = (wchar_t *)local_c4[10];
        sVar27 = wcslen(pwVar21);
        sVar9 = (int)pwVar26 - sVar27;
        if ((int)sVar9 < 0) {
          local_c8 = sVar27;
        }
        else {
          local_c8 = sVar27 + sVar9;
        }
        if ((uint)(local_8c - (int)pwVar24) <= local_c8) {
          return 0;
        }
        if (param_1 != (wchar_t *)0x0) {
          pwVar15 = param_1;
          if (0 < (int)sVar9) {
            pwVar15 = param_1 + sVar9;
            if (local_9c == (wchar_t *)0x30) {
              wVar14 = L'0';
            }
            else {
              wVar14 = L' ';
            }
            wmemset(param_1,wVar14,sVar9);
            pwVar21 = (wchar_t *)local_c4[10];
          }
          if (local_94 == (wchar_t *)0x0) {
            iVar22 = sVar27 << 2;
            wmemcpy(pwVar15,pwVar21,sVar27);
          }
          else {
            iVar22 = 0;
            if (sVar27 != 0) {
              iVar22 = sVar27 << 2;
              pwVar10 = pwVar21 + sVar27;
              pwVar26 = pwVar15 + sVar27;
              do {
                pwVar10 = pwVar10 + -1;
                wVar14 = towupper_l(*pwVar10,param_7);
                pwVar26 = pwVar26 + -1;
                *pwVar26 = wVar14;
              } while (pwVar21 != pwVar10);
            }
          }
          param_1 = (wchar_t *)((int)pwVar15 + iVar22);
        }
        pwVar24 = (wchar_t *)((int)pwVar24 + local_c8);
        goto LAB_41ddf2ea;
      }
      uVar13 = 0;
LAB_41ddfb70:
      pwVar6 = (wchar_t *)0x64;
      local_c4 = pwVar26;
      if ((int)pwVar26 < 1) {
        local_c4 = (wchar_t *)0x1;
      }
      iVar22 = local_98[5] + 0x76c;
      iVar8 = (int)((longlong)(int)local_b0 * (longlong)iVar22 >> 0x25) - (iVar22 >> 0x1f);
      uVar12 = iVar8 + (iVar22 + iVar8 * -100 >> 0x1f);
      if ((int)uVar12 < 0) {
        uVar13 = 0;
      }
      goto LAB_41ddf75a;
    case (wchar_t *)0x47:
    case (wchar_t *)0x56:
    case (wchar_t *)0x67:
switchD_41ddf3d8_caseD_47:
      param_3 = pwVar18;
      goto switchD_41ddf4ea_caseD_1;
    case (wchar_t *)0x48:
    case (wchar_t *)0x49:
    case (wchar_t *)0x53:
    case (wchar_t *)0x55:
    case (wchar_t *)0x57:
    case (wchar_t *)0x64:
    case (wchar_t *)0x65:
    case (wchar_t *)0x6a:
    case (wchar_t *)0x6b:
    case (wchar_t *)0x6c:
    case (wchar_t *)0x6d:
    case (wchar_t *)0x77:
      wVar14 = L'E';
switchD_41ddf3d8_caseD_42:
      pwVar21 = pwVar18 + -1;
      sVar9 = 1;
      while (sVar27 = sVar9 + 1, wVar14 != L'%') {
        pwVar21 = pwVar21 + -1;
        sVar9 = sVar27;
        wVar14 = *pwVar21;
      }
      iVar22 = sVar9 * -4;
      pwVar21 = pwVar18 + -sVar9;
LAB_41ddfc18:
      sVar9 = (int)pwVar26 - sVar27;
      if ((int)sVar9 < 0) {
        uVar13 = sVar27;
      }
      else {
        uVar13 = sVar27 + sVar9;
      }
      if ((uint)(local_8c - (int)pwVar24) <= uVar13) {
        return 0;
      }
      if (param_1 != (wchar_t *)0x0) {
        pwVar15 = param_1;
        if (0 < (int)sVar9) {
          pwVar15 = param_1 + sVar9;
          if (local_9c == (wchar_t *)0x30) {
            wVar14 = L'0';
          }
          else {
            wVar14 = L' ';
          }
          wmemset(param_1,wVar14,sVar9);
        }
        if (local_94 == (wchar_t *)0x0) {
          wmemcpy(pwVar15,pwVar21,sVar27);
          param_1 = pwVar15 + sVar27;
        }
        else {
          pwVar21 = pwVar15 + sVar27;
          pwVar17 = (wint_t *)(iVar22 + (sVar27 - 1) * 4 + (int)pwVar18);
          local_94 = pwVar18;
          do {
            wVar14 = towupper_l(*pwVar17,param_7);
            pwVar21 = pwVar21 + -1;
            *pwVar21 = wVar14;
            pwVar17 = pwVar17 + -1;
          } while (pwVar21 != pwVar15);
          param_1 = pwVar15 + sVar27;
          pwVar18 = local_94;
        }
      }
      goto LAB_41ddfc66;
    case (wchar_t *)0x50:
switchD_41ddfca2_caseD_50:
switchD_41ddf4ea_caseD_50:
      iVar22 = 1;
      goto LAB_41ddf86c;
    case (wchar_t *)0x52:
switchD_41ddfca2_caseD_52:
      piVar23 = (int *)&DAT_41e499a0;
      break;
    case (wchar_t *)0x54:
      piVar23 = (int *)&DAT_41e49844;
      break;
    case (wchar_t *)0x58:
      piVar23 = *(int **)(local_a0 + 0x1b4);
      if (*piVar23 == 0) {
switchD_41ddf4ea_caseD_58:
        piVar23 = *(int **)(local_a0 + 0x19c);
      }
      break;
    case (wchar_t *)0x59:
      iVar22 = FUN_41de101c(local_98,local_a0);
      if (iVar22 != 0) {
        piVar23 = *(int **)(iVar22 + 0x2c);
        if (local_9c != (wchar_t *)0x0) {
          param_5 = local_9c;
        }
        break;
      }
switchD_41ddf4ea_caseD_59:
      local_c4 = pwVar26;
      if ((int)pwVar26 < 1) {
        local_c4 = (wchar_t *)0x1;
      }
      uVar12 = local_98[5] + 0x76c;
      goto LAB_41ddfeda;
    case (wchar_t *)0x5a:
switchD_41ddfca2_caseD_5a:
switchD_41ddf4ea_caseD_5a:
      if (pwVar21 != (wchar_t *)0x0) {
        local_94 = (wchar_t *)0x0;
      }
      if (local_a8 == (char *)0x0) {
        uVar13 = local_98[8];
        if (-1 < (int)uVar13) goto LAB_41de0050;
LAB_41de09a6:
        local_a8 = "";
      }
      else if ((*local_a8 == '\0') && (uVar13 = local_98[8], -1 < (int)uVar13)) {
LAB_41de0050:
        if (*param_6 == '\0') {
          tzset();
          uVar13 = local_98[8];
          *param_6 = '\x01';
        }
        if ((int)uVar13 < 2) {
          local_a8 = *(char **)(local_ac[0x2f] + uVar13 * 4);
          if (local_a8 == (char *)0x0) goto LAB_41de09a6;
        }
        else {
          local_a8 = "?";
        }
      }
      pcVar3 = local_a8;
      *puVar29 = param_7;
      local_c4 = (wchar_t *)local_58;
      local_84.tm_sec = (int)pcVar3;
      local_58[0] = 0;
      local_cc = &local_84;
      pwVar10 = (wchar_t *)FUN_41dd7d9c(0);
      pwVar15 = local_c4;
      ptVar2 = local_cc;
      sVar27 = (int)pwVar26 - (int)pwVar10;
      local_c8 = (int)((int)pwVar10 + 1) * 4;
      if ((int)sVar27 < 0) {
        local_c4 = pwVar10;
      }
      else {
        local_c4 = (wchar_t *)((int)pwVar10 + sVar27);
      }
      iVar22 = -(local_c8 + 7 & 0xfffffff8);
      pwVar26 = (wchar_t *)((int)puVar29 + iVar22 + 0x10);
      *(__locale_t *)((int)puVar29 + iVar22) = param_7;
      FUN_41dd7d9c(pwVar26,ptVar2,pwVar10,pwVar15);
      if ((wchar_t *)(local_8c - (int)pwVar24) <= local_c4) {
        return 0;
      }
      if (param_1 != (wchar_t *)0x0) {
        pwVar15 = param_1;
        if (0 < (int)sVar27) {
          if (local_9c == (wchar_t *)0x30) {
            wVar14 = L'0';
          }
          else {
            wVar14 = L' ';
          }
          pwVar15 = param_1 + sVar27;
          wmemset(param_1,wVar14,sVar27);
        }
        uVar13 = local_c8;
        if (pwVar21 == (wchar_t *)0x0) {
          if (local_94 == (wchar_t *)0x0) {
            wmemcpy(pwVar15,pwVar26,(size_t)pwVar10);
          }
          else if (pwVar10 != (wchar_t *)0x0) {
            pwVar17 = (wint_t *)((int)pwVar15 + (local_c8 - 4));
            pwVar21 = (wchar_t *)((int)pwVar26 + (local_c8 - 4));
            local_94 = pwVar15;
            do {
              pwVar21 = pwVar21 + -1;
              wVar4 = towupper_l(*pwVar21,param_7);
              pwVar17 = pwVar17 + -1;
              *pwVar17 = wVar4;
            } while (pwVar26 != pwVar21);
            goto LAB_41de0aac;
          }
        }
        else if (pwVar10 != (wchar_t *)0x0) {
          pwVar17 = (wint_t *)((int)pwVar15 + (local_c8 - 4));
          pwVar21 = (wchar_t *)((int)pwVar26 + (local_c8 - 4));
          local_94 = pwVar15;
          do {
            pwVar21 = pwVar21 + -1;
            wVar4 = towlower_l(*pwVar21,param_7);
            pwVar17 = pwVar17 + -1;
            *pwVar17 = wVar4;
          } while (pwVar26 != pwVar21);
LAB_41de0aac:
          pwVar15 = local_94;
        }
        param_1 = (wchar_t *)((int)pwVar15 + (uVar13 - 4));
      }
      pwVar24 = (wchar_t *)((int)pwVar24 + (int)local_c4);
      puVar29 = (undefined4 *)((int)puVar29 + iVar22);
      goto LAB_41ddf2ea;
    case (wchar_t *)0x62:
    case (wchar_t *)0x68:
      iVar22 = 0x45;
LAB_41de05de:
      pwVar15 = local_94;
      if (pwVar21 != (wchar_t *)0x0) {
        pwVar15 = pwVar21;
      }
      local_94 = pwVar15;
      if (iVar22 == 0x45) goto switchD_41ddf3d8_caseD_47;
      if (iVar22 == 0x4f) {
        uVar13 = local_98[4];
        if (uVar13 < 0xc) {
          pwVar21 = *(wchar_t **)(local_a0 + (uVar13 + 0x20093 & 0xffff) * 4 + 0x24);
        }
        else {
          pwVar21 = L"?";
        }
        pwVar21 = (wchar_t *)wcslen(pwVar21);
        sVar27 = (int)pwVar26 - (int)pwVar21;
        if ((int)sVar27 < 0) {
          local_c4 = pwVar21;
        }
        else {
          local_c4 = (wchar_t *)((int)pwVar21 + sVar27);
        }
        if ((wchar_t *)(local_8c - (int)pwVar24) <= local_c4) {
          return 0;
        }
        if (param_1 != (wchar_t *)0x0) {
          pwVar15 = param_1;
          if (0 < (int)sVar27) {
            pwVar15 = param_1 + sVar27;
            if (local_9c == (wchar_t *)0x30) {
              wVar14 = L'0';
            }
            else {
              wVar14 = L' ';
            }
            wmemset(param_1,wVar14,sVar27);
            uVar13 = local_98[4];
          }
          if (local_94 == (wchar_t *)0x0) {
            if (uVar13 < 0xc) {
              pwVar10 = *(wchar_t **)(local_a0 + (uVar13 + 0x20093 & 0xffff) * 4 + 0x24);
            }
            else {
              pwVar10 = L"?";
            }
            iVar22 = (int)pwVar21 << 2;
            wmemcpy(pwVar15,pwVar10,(size_t)pwVar21);
          }
          else {
            if (uVar13 < 0xc) {
              pwVar17 = *(wint_t **)(local_a0 + (uVar13 + 0x20093 & 0xffff) * 4 + 0x24);
            }
            else {
              pwVar17 = (wint_t *)&DAT_41e463b8;
            }
            iVar22 = 0;
            if (pwVar21 != (wchar_t *)0x0) {
              iVar22 = (int)pwVar21 << 2;
              pwVar25 = pwVar17 + (int)pwVar21;
              pwVar21 = pwVar15 + (int)pwVar21;
              do {
                pwVar25 = pwVar25 + -1;
                wVar14 = towupper_l(*pwVar25,param_7);
                pwVar21 = pwVar21 + -1;
                *pwVar21 = wVar14;
              } while (pwVar17 != pwVar25);
            }
          }
          param_1 = (wchar_t *)((int)pwVar15 + iVar22);
        }
        pwVar24 = (wchar_t *)((int)pwVar24 + (int)local_c4);
        goto LAB_41ddf2ea;
      }
LAB_41de043c:
      uVar13 = local_98[4];
      if (uVar13 < 0xc) {
        pwVar21 = *(wchar_t **)(local_a0 + (uVar13 + 0x20042 & 0xffff) * 4 + 0x24);
      }
      else {
        pwVar21 = L"?";
      }
      sVar27 = wcslen(pwVar21);
      sVar9 = (int)pwVar26 - sVar27;
      if ((int)sVar9 < 0) {
        uVar12 = sVar27;
      }
      else {
        uVar12 = sVar27 + sVar9;
      }
      if ((uint)(local_8c - (int)pwVar24) <= uVar12) {
        return 0;
      }
      param_3 = pwVar18;
      if (param_1 != (wchar_t *)0x0) {
        if (0 < (int)sVar9) {
          pwVar10 = param_1 + sVar9;
          if (local_9c == (wchar_t *)0x30) {
            wVar14 = L'0';
          }
          else {
            wVar14 = L' ';
          }
          wmemset(param_1,wVar14,sVar9);
          uVar13 = local_98[4];
        }
        if (pwVar15 == (wchar_t *)0x0) {
          if (uVar13 < 0xc) {
            pwVar21 = *(wchar_t **)(local_a0 + (uVar13 + 0x20042 & 0xffff) * 4 + 0x24);
          }
          else {
            pwVar21 = L"?";
          }
LAB_41de04be:
          iVar22 = sVar27 << 2;
          wmemcpy(pwVar10,pwVar21,sVar27);
        }
        else {
          if (uVar13 < 0xc) {
            pwVar17 = *(wint_t **)(local_a0 + (uVar13 + 0x20042 & 0xffff) * 4 + 0x24);
          }
          else {
            pwVar17 = (wint_t *)&DAT_41e463b8;
          }
          iVar22 = 0;
          if (sVar27 != 0) {
            pwVar25 = pwVar17 + sVar27;
            pwVar21 = pwVar10 + sVar27;
            local_9c = pwVar10;
            local_94 = pwVar24;
            do {
              pwVar25 = pwVar25 + -1;
              wVar14 = towupper_l(*pwVar25,param_7);
              pwVar21 = pwVar21 + -1;
              *pwVar21 = wVar14;
            } while (pwVar17 != pwVar25);
LAB_41de0c16:
            param_1 = local_9c + sVar27;
            pwVar24 = local_94;
            goto LAB_41de04ca;
          }
        }
LAB_41de04c8:
        param_1 = (wchar_t *)((int)pwVar10 + iVar22);
      }
      goto LAB_41de04ca;
    case (wchar_t *)0x63:
      piVar23 = *(int **)(local_a0 + 0x1b0);
      if (*piVar23 == 0) {
switchD_41ddf4ea_caseD_63:
        piVar23 = *(int **)(local_a0 + 0x194);
      }
      break;
    case (wchar_t *)0x6e:
switchD_41ddfca2_caseD_6e:
switchD_41ddf4ea_caseD_6e:
      puVar7 = (undefined1 *)((int)pwVar26 + -1);
      uVar13 = ((uint)puVar7 & ~((int)puVar7 >> 0x1f)) + 1;
      if ((uint)(local_8c - (int)pwVar24) <= uVar13) {
        return 0;
      }
      if (param_1 != (wchar_t *)0x0) {
        pwVar21 = param_1;
        if (0 < (int)puVar7) {
          pwVar21 = param_1 + (int)puVar7;
          if (local_9c == (wchar_t *)0x30) {
            wVar14 = L'0';
          }
          else {
            wVar14 = L' ';
          }
          wmemset(param_1,wVar14,(size_t)puVar7);
        }
        param_1 = pwVar21 + 1;
        *pwVar21 = L'\n';
      }
      goto LAB_41de0028;
    case (wchar_t *)0x70:
switchD_41ddfca2_caseD_70:
switchD_41ddf4ea_caseD_70:
      iVar22 = 0;
LAB_41ddf86c:
      if (pwVar21 != (wchar_t *)0x0) {
        local_94 = (wchar_t *)0x0;
        iVar22 = (int)pwVar21;
      }
      local_c4 = (wchar_t *)local_98[2];
      if ((int)local_c4 < 0xc) {
        iVar8 = 0x188;
      }
      else {
        iVar8 = 0x18c;
      }
      sVar27 = wcslen(*(wchar_t **)(local_a0 + iVar8 + 4));
      sVar9 = (int)pwVar26 - sVar27;
      if ((int)sVar9 < 0) {
        uVar13 = sVar27;
      }
      else {
        uVar13 = sVar27 + sVar9;
      }
      if ((uint)(local_8c - (int)pwVar24) <= uVar13) {
        return 0;
      }
      if (param_1 != (wchar_t *)0x0) {
        pwVar21 = local_c4;
        pwVar15 = param_1;
        if (0 < (int)sVar9) {
          pwVar15 = param_1 + sVar9;
          if (local_9c == (wchar_t *)0x30) {
            wVar14 = L'0';
          }
          else {
            wVar14 = L' ';
          }
          wmemset(param_1,wVar14,sVar9);
          pwVar21 = (wchar_t *)local_98[2];
        }
        if (iVar22 == 0) {
          if ((int)pwVar21 < 0xc) {
            iVar22 = 0x188;
          }
          else {
            iVar22 = 0x18c;
          }
          if (local_94 == (wchar_t *)0x0) {
            wmemcpy(pwVar15,*(wchar_t **)(local_a0 + iVar22 + 4),sVar27);
            sVar27 = sVar27 << 2;
          }
          else {
            pwVar17 = *(wint_t **)(local_a0 + iVar22 + 4);
            if (sVar27 != 0) {
              pwVar25 = pwVar17 + sVar27;
              pwVar21 = pwVar15 + sVar27;
              local_9c = pwVar15;
              local_94 = pwVar24;
              do {
                pwVar25 = pwVar25 + -1;
                wVar14 = towupper_l(*pwVar25,param_7);
                pwVar21 = pwVar21 + -1;
                *pwVar21 = wVar14;
              } while (pwVar17 != pwVar25);
              goto LAB_41de0990;
            }
          }
        }
        else {
          if ((int)pwVar21 < 0xc) {
            iVar22 = 0x188;
          }
          else {
            iVar22 = 0x18c;
          }
          pwVar17 = *(wint_t **)(local_a0 + iVar22 + 4);
          if (sVar27 != 0) {
            pwVar25 = pwVar17 + sVar27;
            pwVar21 = pwVar15 + sVar27;
            local_9c = pwVar15;
            local_94 = pwVar24;
            do {
              pwVar25 = pwVar25 + -1;
              wVar14 = towlower_l(*pwVar25,param_7);
              pwVar21 = pwVar21 + -1;
              *pwVar21 = wVar14;
            } while (pwVar17 != pwVar25);
LAB_41de0990:
            param_1 = local_9c + sVar27;
            pwVar24 = local_94;
            goto LAB_41de02b0;
          }
        }
        param_1 = (wchar_t *)((int)pwVar15 + sVar27);
      }
LAB_41de02b0:
      pwVar24 = (wchar_t *)((int)pwVar24 + uVar13);
      goto LAB_41ddf2ea;
    case (wchar_t *)0x72:
switchD_41ddfca2_caseD_72:
switchD_41ddf4ea_caseD_72:
      piVar23 = *(int **)(local_a0 + 0x1a0);
      if (*piVar23 == 0) {
        piVar23 = (int *)&DAT_41e49868;
      }
      break;
    case (wchar_t *)0x73:
switchD_41ddfca2_caseD_73:
switchD_41ddf4ea_caseD_73:
      pwVar21 = &wStack_28;
      local_84.tm_sec = *local_98;
      local_84.tm_min = local_98[1];
      local_84.tm_hour = local_98[2];
      local_84.tm_mday = local_98[3];
      local_84.tm_mon = local_98[4];
      local_84.tm_year = local_98[5];
      local_84.tm_wday = local_98[6];
      local_84.tm_yday = local_98[7];
      local_84.tm_isdst = local_98[8];
      local_84.tm_gmtoff = local_98[9];
      local_84.tm_zone = (char *)local_98[10];
      uVar12 = mktime(&local_84);
      uVar16 = uVar12 >> 0x1f;
      uVar13 = uVar12;
      do {
        iVar22 = (int)uVar13 >> 0x1f;
        iVar8 = (int)uVar13 / 10 + iVar22;
        iVar11 = uVar13 + (iVar8 - iVar22) * -10;
        uVar13 = iVar8 - iVar22;
        if ((int)uVar12 < 0) {
          iVar11 = -iVar11;
        }
        pwVar21 = pwVar21 + -1;
        *pwVar21 = iVar11 + L'0';
      } while (uVar13 != 0);
      local_c4 = (wchar_t *)0x1;
      pwVar15 = param_1;
      goto LAB_41ddff16;
    case (wchar_t *)0x74:
switchD_41ddfca2_caseD_74:
switchD_41ddf4ea_caseD_74:
      puVar7 = (undefined1 *)((int)pwVar26 + -1);
      uVar13 = ((uint)puVar7 & ~((int)puVar7 >> 0x1f)) + 1;
      if ((uint)(local_8c - (int)pwVar24) <= uVar13) {
        return 0;
      }
      if (param_1 != (wchar_t *)0x0) {
        if (0 < (int)puVar7) {
          pwVar10 = param_1 + (int)puVar7;
          if (local_9c == (wchar_t *)0x30) {
            wVar14 = L'0';
          }
          else {
            wVar14 = L' ';
          }
          wmemset(param_1,wVar14,(size_t)puVar7);
        }
        pwVar15 = (wchar_t *)&DAT_00000009;
        param_3 = pwVar18;
LAB_41de0024:
        param_1 = pwVar10 + 1;
        *pwVar10 = (wchar_t)pwVar15;
        pwVar18 = param_3;
      }
LAB_41de0028:
      pwVar24 = (wchar_t *)((int)pwVar24 + uVar13);
      goto LAB_41ddf2ea;
    case (wchar_t *)0x75:
      iVar22 = 0x45;
LAB_41de0748:
      uVar13 = (uint)(iVar22 == 0x4f);
LAB_41ddf82a:
      local_c4 = pwVar26;
      if ((int)pwVar26 < 1) {
        local_c4 = (wchar_t *)0x1;
      }
      iVar22 = local_98[6] + 6;
      pwVar6 = (wchar_t *)
               ((int)((ulonglong)((longlong)local_a4 * (longlong)iVar22) >> 0x20) + iVar22);
      uVar12 = iVar22 + (((int)pwVar6 >> 2) - (iVar22 >> 0x1f)) * -7 + 1;
      if ((int)uVar12 < 0) {
        uVar13 = 0;
      }
      goto LAB_41ddf75a;
    case (wchar_t *)0x78:
      piVar23 = *(int **)(local_a0 + 0x1a8);
      if (*piVar23 == 0) {
switchD_41ddf4ea_caseD_78:
        piVar23 = *(int **)(local_a0 + 0x198);
      }
      break;
    case (wchar_t *)0x79:
      iVar22 = FUN_41de101c(local_98,local_a0);
      uVar13 = 0;
      if (iVar22 == 0) goto LAB_41ddf7d2;
      if (param_5 != (wchar_t *)0x0) {
        local_9c = param_5;
      }
      local_c4 = pwVar26;
      if ((int)pwVar26 < 2) {
        local_c4 = (wchar_t *)0x2;
      }
      uVar12 = *(int *)(iVar22 + 0x30) * (local_98[5] - *(int *)(iVar22 + 8)) + *(int *)(iVar22 + 4)
      ;
      goto LAB_41ddfeda;
    case (wchar_t *)0x7a:
      iVar22 = 0x45;
LAB_41ddf6da:
      if (-1 < (int)local_98[8]) {
        uVar12 = local_98[9];
        puVar7 = (undefined1 *)((int)pwVar26 + -1);
        uVar13 = ((uint)puVar7 & ~((int)puVar7 >> 0x1f)) + 1;
        if ((int)uVar12 < 0) {
          if ((uint)(local_8c - (int)pwVar24) <= uVar13) {
            return 0;
          }
          if (param_1 != (wchar_t *)0x0) {
            pwVar21 = param_1;
            if (0 < (int)puVar7) {
              pwVar21 = param_1 + (int)puVar7;
              if (local_9c == (wchar_t *)0x30) {
                wVar14 = L'0';
              }
              else {
                wVar14 = L' ';
              }
              wmemset(param_1,wVar14,(size_t)puVar7);
            }
            param_1 = pwVar21 + 1;
            *pwVar21 = L'-';
          }
          uVar12 = -uVar12;
        }
        else {
          if ((uint)(local_8c - (int)pwVar24) <= uVar13) {
            return 0;
          }
          if (param_1 != (wchar_t *)0x0) {
            pwVar21 = param_1;
            if (0 < (int)puVar7) {
              pwVar21 = param_1 + (int)puVar7;
              if (local_9c == (wchar_t *)0x30) {
                wVar14 = L'0';
              }
              else {
                wVar14 = L' ';
              }
              wmemset(param_1,wVar14,(size_t)puVar7);
            }
            param_1 = pwVar21 + 1;
            *pwVar21 = L'+';
          }
        }
        pwVar24 = (wchar_t *)((int)pwVar24 + uVar13);
        uVar13 = (uint)(iVar22 == 0x4f);
        local_c4 = pwVar26;
        if ((int)pwVar26 < 4) {
          local_c4 = (wchar_t *)0x4;
        }
        uVar12 = uVar12 / 0x3c;
        pwVar6 = (wchar_t *)(uVar12 * -0x77777777);
        uVar12 = (uVar12 / 0x3c) * 0x28 + uVar12;
        goto LAB_41ddf75a;
      }
      goto LAB_41de04cc;
    }
LAB_41ddf30a:
    puVar29[2] = param_7;
    puVar29[1] = param_6;
    *puVar29 = param_5;
    iVar22 = local_8c;
    uVar13 = FUN_41ddf244(0,0xffffffff,piVar23,local_98);
    uVar16 = iVar22 - (int)pwVar24;
    sVar27 = (int)pwVar26 - uVar13;
    if ((int)sVar27 < 0) {
      uVar12 = uVar13;
    }
    else {
      uVar12 = uVar13 + sVar27;
    }
    if (uVar16 <= uVar12) {
      return 0;
    }
    param_3 = pwVar18;
    if (param_1 == (wchar_t *)0x0) {
LAB_41de04ca:
      pwVar24 = (wchar_t *)((int)pwVar24 + uVar12);
      pwVar18 = param_3;
LAB_41de04cc:
    }
    else {
      if ((int)sVar27 < 1) {
        pwVar21 = param_1;
      }
      else {
        if (local_9c == (wchar_t *)0x30) {
          wVar14 = L'0';
        }
        else {
          wVar14 = L' ';
        }
        local_9c = param_1 + sVar27;
        wmemset(param_1,wVar14,sVar27);
        pwVar21 = local_9c;
      }
      pwVar24 = (wchar_t *)((int)pwVar24 + uVar12);
      puVar29[2] = param_7;
      puVar29[1] = param_6;
      *puVar29 = param_5;
      FUN_41ddf244(pwVar21,uVar16,piVar23,local_98);
      if (local_94 != (wchar_t *)0x0) {
        for (; param_1 < pwVar21 + uVar13; param_1 = param_1 + 1) {
          wVar14 = towupper_l(*param_1,param_7);
          *param_1 = wVar14;
        }
      }
      param_1 = pwVar21 + uVar13;
    }
    goto LAB_41ddf2ea;
  }
LAB_41ddf4d6:
  uVar12 = local_90;
  if (pwVar15 != (wchar_t *)&DAT_0000004f) {
    if ((wchar_t *)0x7a < pwVar15) goto switchD_41ddf4ea_caseD_1;
    pwVar6 = (wchar_t *)
             ((int)&switchD_41ddf4ea::switchdataD_41ddf4ec +
             (&switchD_41ddf4ea::switchdataD_41ddf4ec)[(int)pwVar15]);
    pwVar18 = param_3;
    switch(pwVar15) {
    case (wchar_t *)0x0:
      pwVar6 = (wchar_t *)param_3[-1];
      pwVar18 = param_3 + -1;
      goto LAB_41ddfc08;
    default:
      goto switchD_41ddf4ea_caseD_1;
    case (wchar_t *)0x25:
      puVar7 = (undefined1 *)((int)pwVar26 + -1);
      uVar13 = ((uint)puVar7 & ~((int)puVar7 >> 0x1f)) + 1;
      if ((uint)(local_8c - (int)pwVar24) <= uVar13) {
        return 0;
      }
      if (param_1 != (wchar_t *)0x0) {
        if (0 < (int)puVar7) {
          pwVar10 = param_1 + (int)puVar7;
          if (local_9c == (wchar_t *)0x30) {
            wVar14 = L'0';
          }
          else {
            wVar14 = L' ';
          }
          wmemset(param_1,wVar14,(size_t)puVar7);
          pwVar15 = (wchar_t *)*param_3;
        }
        goto LAB_41de0024;
      }
      goto LAB_41de0028;
    case (wchar_t *)0x41:
      local_c4 = (wchar_t *)local_98[6];
      if (pwVar21 != (wchar_t *)0x0) {
        local_94 = pwVar21;
      }
      if (local_c4 < (wchar_t *)0x7) {
        pwVar21 = *(wchar_t **)(local_a0 + ((uint)((int)local_c4 + 0x2003b) & 0xffff) * 4 + 0x24);
      }
      else {
        pwVar21 = L"?";
      }
      sVar27 = wcslen(pwVar21);
      sVar9 = (int)pwVar26 - sVar27;
      if ((int)sVar9 < 0) {
        uVar13 = sVar27;
      }
      else {
        uVar13 = sVar27 + sVar9;
      }
      if ((uint)(local_8c - (int)pwVar24) <= uVar13) {
        return 0;
      }
      if (param_1 != (wchar_t *)0x0) {
        pwVar21 = local_c4;
        if (0 < (int)sVar9) {
          pwVar10 = param_1 + sVar9;
          if (local_9c == (wchar_t *)0x30) {
            wVar14 = L'0';
          }
          else {
            wVar14 = L' ';
          }
          wmemset(param_1,wVar14,sVar9);
          pwVar21 = (wchar_t *)local_98[6];
        }
        if (local_94 == (wchar_t *)0x0) {
          if (pwVar21 < (wchar_t *)0x7) {
            pwVar21 = *(wchar_t **)(local_a0 + ((uint)((int)pwVar21 + 0x2003b) & 0xffff) * 4 + 0x24)
            ;
          }
          else {
            pwVar21 = L"?";
          }
LAB_41de02a4:
          iVar22 = sVar27 << 2;
          wmemcpy(pwVar10,pwVar21,sVar27);
        }
        else {
          if (pwVar21 < (wchar_t *)0x7) {
            local_94 = *(wchar_t **)
                        (local_a0 + ((uint)((int)pwVar21 + 0x2003b) & 0xffff) * 4 + 0x24);
          }
          else {
            local_94 = L"?";
          }
          iVar22 = 0;
          if (sVar27 != 0) {
            pwVar21 = pwVar10 + sVar27;
            pwVar17 = (wint_t *)(local_94 + sVar27);
            local_9c = pwVar10;
            do {
              pwVar17 = pwVar17 + -1;
              wVar14 = towupper_l(*pwVar17,param_7);
              pwVar21 = pwVar21 + -1;
              *pwVar21 = wVar14;
            } while (local_94 != (wchar_t *)pwVar17);
LAB_41de0b50:
            iVar22 = sVar27 * 4;
            pwVar10 = local_9c;
          }
        }
LAB_41de02ae:
        param_1 = (wchar_t *)((int)pwVar10 + iVar22);
      }
      goto LAB_41de02b0;
    case (wchar_t *)0x42:
      uVar13 = local_98[4];
      if (pwVar21 == (wchar_t *)0x0) {
        pwVar21 = local_94;
      }
      if (uVar13 < 0xc) {
        pwVar15 = *(wchar_t **)(local_a0 + (uVar13 + 0x2004e & 0xffff) * 4 + 0x24);
      }
      else {
        pwVar15 = L"?";
      }
      sVar27 = wcslen(pwVar15);
      sVar9 = (int)pwVar26 - sVar27;
      if ((int)sVar9 < 0) {
        uVar12 = sVar27;
      }
      else {
        uVar12 = sVar27 + sVar9;
      }
      if ((uint)(local_8c - (int)pwVar24) <= uVar12) {
        return 0;
      }
      if (param_1 != (wchar_t *)0x0) {
        if (0 < (int)sVar9) {
          pwVar10 = param_1 + sVar9;
          if (local_9c == (wchar_t *)0x30) {
            wVar14 = L'0';
          }
          else {
            wVar14 = L' ';
          }
          wmemset(param_1,wVar14,sVar9);
          uVar13 = local_98[4];
        }
        if (pwVar21 != (wchar_t *)0x0) {
          if (uVar13 < 0xc) {
            pwVar17 = *(wint_t **)(local_a0 + (uVar13 + 0x2004e & 0xffff) * 4 + 0x24);
          }
          else {
            pwVar17 = (wint_t *)&DAT_41e463b8;
          }
          iVar22 = 0;
          if (sVar27 != 0) {
            pwVar25 = pwVar17 + sVar27;
            pwVar21 = pwVar10 + sVar27;
            local_9c = pwVar10;
            local_94 = pwVar24;
            do {
              pwVar25 = pwVar25 + -1;
              wVar14 = towupper_l(*pwVar25,param_7);
              pwVar21 = pwVar21 + -1;
              *pwVar21 = wVar14;
            } while (pwVar17 != pwVar25);
            goto LAB_41de0c16;
          }
          goto LAB_41de04c8;
        }
        if (uVar13 < 0xc) {
          pwVar21 = *(wchar_t **)(local_a0 + (uVar13 + 0x2004e & 0xffff) * 4 + 0x24);
        }
        else {
          pwVar21 = L"?";
        }
        goto LAB_41de04be;
      }
      goto LAB_41de04ca;
    case (wchar_t *)0x43:
      uVar13 = 0;
      goto LAB_41ddfb70;
    case (wchar_t *)0x44:
      piVar23 = (int *)&DAT_41e49820;
      break;
    case (wchar_t *)0x46:
      piVar23 = (int *)&DAT_41e499b8;
      break;
    case (wchar_t *)0x47:
    case (wchar_t *)0x56:
    case (wchar_t *)0x67:
      uVar13 = 0;
      local_c4 = pwVar15;
      goto LAB_41ddfa94;
    case (wchar_t *)0x48:
      uVar13 = 0;
      goto LAB_41ddfa8a;
    case (wchar_t *)0x49:
      uVar13 = 0;
      goto LAB_41ddfa76;
    case (wchar_t *)0x4d:
      uVar13 = 0;
      goto LAB_41ddfa6c;
    case (wchar_t *)0x50:
      goto switchD_41ddf4ea_caseD_50;
    case (wchar_t *)0x52:
      piVar23 = (int *)&DAT_41e499a0;
      break;
    case (wchar_t *)0x53:
      uVar13 = 0;
      goto LAB_41ddfa5c;
    case (wchar_t *)0x54:
      piVar23 = (int *)&DAT_41e49844;
      break;
    case (wchar_t *)0x55:
      uVar13 = 0;
      goto LAB_41ddfa24;
    case (wchar_t *)0x57:
      uVar13 = 0;
      goto LAB_41ddf9d8;
    case (wchar_t *)0x58:
      goto switchD_41ddf4ea_caseD_58;
    case (wchar_t *)0x59:
      goto switchD_41ddf4ea_caseD_59;
    case (wchar_t *)0x5a:
      goto switchD_41ddf4ea_caseD_5a;
    case (wchar_t *)0x61:
      local_c4 = (wchar_t *)local_98[6];
      if (pwVar21 != (wchar_t *)0x0) {
        local_94 = pwVar21;
      }
      if (local_c4 < (wchar_t *)0x7) {
        pwVar21 = *(wchar_t **)(local_a0 + ((uint)(local_c4 + 0x800d) & 0xffff) * 4 + 0x24);
      }
      else {
        pwVar21 = L"?";
      }
      sVar27 = wcslen(pwVar21);
      sVar9 = (int)pwVar26 - sVar27;
      if ((int)sVar9 < 0) {
        uVar13 = sVar27;
      }
      else {
        uVar13 = sVar27 + sVar9;
      }
      if ((uint)(local_8c - (int)pwVar24) <= uVar13) {
        return 0;
      }
      if (param_1 != (wchar_t *)0x0) {
        pwVar21 = local_c4;
        if (0 < (int)sVar9) {
          pwVar10 = param_1 + sVar9;
          if (local_9c == (wchar_t *)0x30) {
            wVar14 = L'0';
          }
          else {
            wVar14 = L' ';
          }
          wmemset(param_1,wVar14,sVar9);
          pwVar21 = (wchar_t *)local_98[6];
        }
        if (local_94 == (wchar_t *)0x0) {
          if (pwVar21 < (wchar_t *)0x7) {
            pwVar21 = *(wchar_t **)(local_a0 + ((uint)(pwVar21 + 0x800d) & 0xffff) * 4 + 0x24);
          }
          else {
            pwVar21 = L"?";
          }
          goto LAB_41de02a4;
        }
        if (pwVar21 < (wchar_t *)0x7) {
          local_94 = *(wchar_t **)(local_a0 + ((uint)(pwVar21 + 0x800d) & 0xffff) * 4 + 0x24);
        }
        else {
          local_94 = L"?";
        }
        iVar22 = 0;
        if (sVar27 != 0) {
          pwVar21 = pwVar10 + sVar27;
          pwVar17 = (wint_t *)(local_94 + sVar27);
          local_9c = pwVar10;
          do {
            pwVar17 = pwVar17 + -1;
            wVar14 = towupper_l(*pwVar17,param_7);
            pwVar21 = pwVar21 + -1;
            *pwVar21 = wVar14;
          } while (local_94 != (wchar_t *)pwVar17);
          goto LAB_41de0b50;
        }
        goto LAB_41de02ae;
      }
      goto LAB_41de02b0;
    case (wchar_t *)0x62:
    case (wchar_t *)0x68:
      pwVar15 = pwVar21;
      if (pwVar21 == (wchar_t *)0x0) {
        pwVar15 = local_94;
      }
      goto LAB_41de043c;
    case (wchar_t *)0x63:
      goto switchD_41ddf4ea_caseD_63;
    case (wchar_t *)0x64:
      uVar13 = 0;
      goto LAB_41ddf9b6;
    case (wchar_t *)0x65:
      uVar13 = 0;
      goto LAB_41ddf994;
    case (wchar_t *)0x6a:
      uVar13 = 0;
      goto LAB_41ddf970;
    case (wchar_t *)0x6b:
      uVar13 = 0;
      goto LAB_41ddf94e;
    case (wchar_t *)0x6c:
      uVar13 = 0;
      goto LAB_41ddf92c;
    case (wchar_t *)0x6d:
      uVar13 = 0;
      goto LAB_41ddf908;
    case (wchar_t *)0x6e:
      goto switchD_41ddf4ea_caseD_6e;
    case (wchar_t *)0x70:
      goto switchD_41ddf4ea_caseD_70;
    case (wchar_t *)0x72:
      goto switchD_41ddf4ea_caseD_72;
    case (wchar_t *)0x73:
      goto switchD_41ddf4ea_caseD_73;
    case (wchar_t *)0x74:
      goto switchD_41ddf4ea_caseD_74;
    case (wchar_t *)0x75:
      uVar13 = 0;
      goto LAB_41ddf82a;
    case (wchar_t *)0x77:
      uVar13 = 0;
      goto LAB_41ddf808;
    case (wchar_t *)0x78:
      goto switchD_41ddf4ea_caseD_78;
    case (wchar_t *)0x79:
      uVar13 = 0;
      goto LAB_41ddf7d2;
    case (wchar_t *)0x7a:
      iVar22 = 0;
      goto LAB_41ddf6da;
    }
    goto LAB_41ddf30a;
  }
  pwVar6 = (wchar_t *)param_3[1];
  pwVar18 = param_3 + 1;
  switch(pwVar6) {
  case (wchar_t *)0x0:
    goto switchD_41ddf4ea_caseD_1;
  default:
    goto switchD_41ddfca2_caseD_1;
  case (wchar_t *)0x42:
    uVar13 = local_98[4];
    if (pwVar21 == (wchar_t *)0x0) {
      pwVar21 = local_94;
    }
    if (uVar13 < 0xc) {
      pwVar15 = *(wchar_t **)(local_a0 + (uVar13 + 0x2007b & 0xffff) * 4 + 0x24);
    }
    else {
      pwVar15 = L"?";
    }
    sVar27 = wcslen(pwVar15);
    sVar9 = (int)pwVar26 - sVar27;
    if ((int)sVar9 < 0) {
      local_94 = (wchar_t *)sVar27;
    }
    else {
      local_94 = (wchar_t *)(sVar27 + sVar9);
    }
    if ((uint)(local_8c - (int)pwVar24) <= local_94) {
      return 0;
    }
    if (param_1 != (wchar_t *)0x0) {
      pwVar15 = param_1;
      if (0 < (int)sVar9) {
        pwVar15 = param_1 + sVar9;
        if (local_9c == (wchar_t *)0x30) {
          wVar14 = L'0';
        }
        else {
          wVar14 = L' ';
        }
        wmemset(param_1,wVar14,sVar9);
        uVar13 = local_98[4];
      }
      if (pwVar21 == (wchar_t *)0x0) {
        if (uVar13 < 0xc) {
          pwVar21 = *(wchar_t **)(local_a0 + (uVar13 + 0x2007b & 0xffff) * 4 + 0x24);
        }
        else {
          pwVar21 = L"?";
        }
        iVar22 = sVar27 << 2;
        wmemcpy(pwVar15,pwVar21,sVar27);
      }
      else {
        if (uVar13 < 0xc) {
          pwVar17 = *(wint_t **)(local_a0 + (uVar13 + 0x2007b & 0xffff) * 4 + 0x24);
        }
        else {
          pwVar17 = (wint_t *)&DAT_41e463b8;
        }
        iVar22 = 0;
        if (sVar27 != 0) {
          iVar22 = sVar27 << 2;
          pwVar25 = pwVar17 + sVar27;
          pwVar21 = pwVar15 + sVar27;
          do {
            pwVar25 = pwVar25 + -1;
            wVar14 = towupper_l(*pwVar25,param_7);
            pwVar21 = pwVar21 + -1;
            *pwVar21 = wVar14;
          } while (pwVar17 != pwVar25);
        }
      }
      param_1 = (wchar_t *)((int)pwVar15 + iVar22);
    }
    pwVar24 = (wchar_t *)((int)pwVar24 + (int)local_94);
    goto LAB_41ddf2ea;
  case (wchar_t *)0x43:
    uVar13 = 1;
    goto LAB_41ddfb70;
  case (wchar_t *)0x47:
  case (wchar_t *)0x56:
  case (wchar_t *)0x67:
    uVar13 = 1;
    local_c4 = pwVar6;
LAB_41ddfa94:
    uVar16 = local_98[6];
    uVar19 = local_98[7];
    uVar28 = local_98[5];
    iVar22 = (uVar19 - uVar16) + 0x17e;
    puVar7 = (undefined1 *)
             ((uVar19 - (iVar22 + (((int)((ulonglong)((longlong)local_a4 * (longlong)iVar22) >> 0x20
                                         ) + iVar22 >> 2) - (iVar22 >> 0x1f)) * -7)) + 3);
    if ((int)puVar7 < 0) {
      uVar12 = uVar28 + 0x76b;
      if ((uVar12 & 3) == 0) {
        uVar28 = local_b4 * uVar12 + local_b8;
        if (local_bc < (uVar28 >> 2 | uVar28 * 0x40000000)) {
          iVar22 = 0x16e;
        }
        else {
          local_c8 = uVar16;
          FUN_41e2f314(uVar12,400);
          iVar22 = 0x16d;
          uVar16 = local_c8;
          if (extraout_r1 == 0) {
            iVar22 = 0x16e;
          }
        }
      }
      else {
        iVar22 = 0x16d;
      }
      iVar8 = ((uVar19 + iVar22) - uVar16) + 0x17e;
      pwVar6 = (wchar_t *)
               ((uVar19 + iVar22) -
               (iVar8 + (((int)((ulonglong)((longlong)local_a4 * (longlong)iVar8) >> 0x20) + iVar8
                         >> 2) - (iVar8 >> 0x1f)) * -7));
      puVar7 = (undefined1 *)((int)pwVar6 + 3);
    }
    else {
      uVar12 = uVar28 + 0x76c;
      if ((uVar28 & 3) == 0) {
        uVar5 = local_b4 * uVar12 + local_b8;
        if (local_bc < (uVar5 >> 2 | uVar5 * 0x40000000)) {
          iVar22 = 0x16e;
        }
        else {
          iVar22 = 0x16d;
          if ((uVar5 >> 4 | uVar5 * 0x10000000) <= local_c0) {
            iVar22 = 0x16e;
          }
        }
      }
      else {
        iVar22 = 0x16d;
      }
      pwVar6 = (wchar_t *)(((uVar19 - iVar22) - uVar16) + 0x17e);
      puVar20 = (undefined1 *)
                (((uVar19 - iVar22) -
                 (int)((int)pwVar6 +
                      (((int)((int)((ulonglong)((longlong)local_a4 * (longlong)(int)pwVar6) >> 0x20)
                             + (int)pwVar6) >> 2) - ((int)pwVar6 >> 0x1f)) * -7)) + 3);
      if (-1 < (int)puVar20) {
        uVar12 = uVar28 + 0x76d;
        puVar7 = puVar20;
      }
    }
    if (local_c4 == (wchar_t *)0x47) {
      if ((int)uVar12 < 0) {
        uVar13 = 0;
      }
      local_c4 = pwVar26;
      if ((int)pwVar26 < 1) {
        local_c4 = (wchar_t *)0x1;
      }
    }
    else if (local_c4 == (wchar_t *)0x67) {
      pwVar6 = (wchar_t *)0x64;
      local_c4 = pwVar26;
      if ((int)pwVar26 < 2) {
        local_c4 = (wchar_t *)0x2;
      }
      uVar12 = uVar12 + ((int)((longlong)(int)local_b0 * (longlong)(int)uVar12 >> 0x25) -
                        ((int)uVar12 >> 0x1f)) * -100 + 100;
      uVar12 = uVar12 + (uint)((ulonglong)local_b0 * (ulonglong)uVar12 >> 0x25) * -100;
    }
    else {
      pwVar6 = (wchar_t *)((longlong)local_a4 * (longlong)(int)puVar7);
      uVar12 = (((int)(puVar7 + (int)((ulonglong)((longlong)local_a4 * (longlong)(int)puVar7) >>
                                     0x20)) >> 2) - ((int)puVar7 >> 0x1f)) + 1;
      local_c4 = pwVar26;
      if ((int)pwVar26 < 2) {
        local_c4 = (wchar_t *)0x2;
      }
      if ((int)uVar12 < 0) {
        uVar13 = 0;
      }
    }
    break;
  case (wchar_t *)0x48:
    uVar13 = 1;
LAB_41ddfa8a:
    uVar12 = local_98[2];
    goto LAB_41ddf9bc;
  case (wchar_t *)0x49:
    uVar13 = ~local_90 >> 0x1f;
LAB_41ddfa76:
    local_c4 = pwVar26;
    if ((int)pwVar26 < 2) {
      local_c4 = (wchar_t *)0x2;
    }
    break;
  case (wchar_t *)0x4d:
    uVar13 = 1;
LAB_41ddfa6c:
    uVar12 = local_98[1];
    goto LAB_41ddf9bc;
  case (wchar_t *)0x50:
    goto switchD_41ddfca2_caseD_50;
  case (wchar_t *)0x52:
    goto switchD_41ddfca2_caseD_52;
  case (wchar_t *)0x53:
    uVar13 = 1;
LAB_41ddfa5c:
    uVar12 = *local_98;
    goto LAB_41ddf9bc;
  case (wchar_t *)0x54:
    piVar23 = (int *)&DAT_41e49844;
    goto LAB_41ddf30a;
  case (wchar_t *)0x55:
    uVar13 = 1;
LAB_41ddfa24:
    local_c4 = pwVar26;
    if ((int)pwVar26 < 2) {
      local_c4 = (wchar_t *)0x2;
    }
    pwVar6 = (wchar_t *)((local_98[7] - local_98[6]) + 7);
    uVar13 = uVar13 & -0xe < (int)(local_98[7] - local_98[6]);
    uVar12 = ((int)((int)((ulonglong)((longlong)local_a4 * (longlong)(int)pwVar6) >> 0x20) +
                   (int)pwVar6) >> 2) - ((int)pwVar6 >> 0x1f);
    break;
  case (wchar_t *)0x57:
    uVar13 = 1;
LAB_41ddf9d8:
    local_c4 = pwVar26;
    if ((int)pwVar26 < 2) {
      local_c4 = (wchar_t *)0x2;
    }
    iVar22 = local_98[6] + 6;
    iVar22 = local_98[7] -
             (iVar22 + (((int)((ulonglong)((longlong)local_a4 * (longlong)iVar22) >> 0x20) + iVar22
                        >> 2) - (iVar22 >> 0x1f)) * -7);
    pwVar6 = (wchar_t *)(iVar22 + 7);
    uVar13 = uVar13 & -0xe < iVar22;
    uVar12 = ((int)((int)((ulonglong)((longlong)local_a4 * (longlong)(int)pwVar6) >> 0x20) +
                   (int)pwVar6) >> 2) - ((int)pwVar6 >> 0x1f);
    break;
  case (wchar_t *)0x58:
  case (wchar_t *)0x59:
  case (wchar_t *)0x63:
  case (wchar_t *)0x78:
    wVar14 = L'O';
    goto switchD_41ddf3d8_caseD_42;
  case (wchar_t *)0x5a:
    goto switchD_41ddfca2_caseD_5a;
  case (wchar_t *)0x62:
  case (wchar_t *)0x68:
    iVar22 = 0x4f;
    goto LAB_41de05de;
  case (wchar_t *)0x64:
    uVar13 = 1;
LAB_41ddf9b6:
    uVar12 = local_98[3];
LAB_41ddf9bc:
    local_c4 = pwVar26;
    if ((int)pwVar26 < 2) {
      local_c4 = (wchar_t *)0x2;
    }
    if ((int)uVar12 < 0) {
      uVar13 = 0;
    }
    break;
  case (wchar_t *)0x65:
    uVar13 = 1;
LAB_41ddf994:
    uVar12 = local_98[3];
    local_c4 = pwVar26;
    if ((int)pwVar26 < 2) {
      local_c4 = (wchar_t *)0x2;
    }
    if ((int)uVar12 < 0) {
      uVar13 = 0;
    }
    goto LAB_41ddf93c;
  case (wchar_t *)0x6a:
    uVar13 = 1;
LAB_41ddf970:
    pwVar6 = pwVar26;
    if ((int)pwVar26 < 3) {
      pwVar6 = (wchar_t *)0x3;
    }
    local_c4 = pwVar6;
    uVar12 = local_98[7] + 1;
    if ((int)uVar12 < 0) {
      uVar13 = 0;
    }
    break;
  case (wchar_t *)0x6b:
    uVar13 = 1;
LAB_41ddf94e:
    uVar12 = local_98[2];
    local_c4 = pwVar26;
    if ((int)pwVar26 < 2) {
      local_c4 = (wchar_t *)0x2;
    }
    if ((int)uVar12 < 0) {
      uVar13 = 0;
    }
    goto LAB_41ddf93c;
  case (wchar_t *)0x6c:
    uVar13 = ~local_90 >> 0x1f;
LAB_41ddf92c:
    local_c4 = pwVar26;
    if ((int)pwVar26 < 2) {
      local_c4 = (wchar_t *)0x2;
    }
LAB_41ddf93c:
    if (local_9c != (wchar_t *)0x30 && local_9c != (wchar_t *)&DAT_0000002d) {
      local_9c = (wchar_t *)0x5f;
    }
    break;
  case (wchar_t *)0x6d:
    uVar13 = 1;
LAB_41ddf908:
    pwVar6 = pwVar26;
    if ((int)pwVar26 < 2) {
      pwVar6 = (wchar_t *)0x2;
    }
    local_c4 = pwVar6;
    uVar12 = local_98[4] + 1;
    if ((int)uVar12 < 0) {
      uVar13 = 0;
    }
    break;
  case (wchar_t *)0x6e:
    goto switchD_41ddfca2_caseD_6e;
  case (wchar_t *)0x70:
    goto switchD_41ddfca2_caseD_70;
  case (wchar_t *)0x72:
    goto switchD_41ddfca2_caseD_72;
  case (wchar_t *)0x73:
    goto switchD_41ddfca2_caseD_73;
  case (wchar_t *)0x74:
    goto switchD_41ddfca2_caseD_74;
  case (wchar_t *)0x75:
    iVar22 = 0x4f;
    goto LAB_41de0748;
  case (wchar_t *)0x77:
    uVar13 = 1;
LAB_41ddf808:
    local_c4 = pwVar26;
    if ((int)pwVar26 < 1) {
      local_c4 = (wchar_t *)0x1;
    }
    if ((int)local_98[6] < 0) {
      uVar13 = 0;
    }
    uVar12 = local_98[6];
    break;
  case (wchar_t *)0x79:
    uVar13 = 1;
LAB_41ddf7d2:
    pwVar6 = (wchar_t *)0x64;
    uVar12 = local_98[5];
    local_c4 = pwVar26;
    if ((int)pwVar26 < 2) {
      local_c4 = (wchar_t *)0x2;
    }
    uVar12 = uVar12 + ((int)((longlong)(int)local_b0 * (longlong)(int)uVar12 >> 0x25) -
                      ((int)uVar12 >> 0x1f)) * -100 + 100;
    uVar12 = uVar12 + (uint)((ulonglong)local_b0 * (ulonglong)uVar12 >> 0x25) * -100;
    break;
  case (wchar_t *)0x7a:
    iVar22 = 0x4f;
    goto LAB_41ddf6da;
  }
LAB_41ddf75a:
  if (uVar13 == 0) {
LAB_41ddfeda:
    if (-1 < (int)uVar12) goto LAB_41ddffec;
    uVar12 = -uVar12;
    uVar16 = 1;
  }
  else {
    pwVar21 = (wchar_t *)FUN_41de120c(uVar12,local_a0,pwVar6);
    if ((pwVar21 != (wchar_t *)0x0) && (sVar27 = wcslen(pwVar21), sVar27 != 0)) {
      sVar9 = (int)pwVar26 - sVar27;
      if ((int)sVar9 < 0) {
        uVar13 = sVar27;
      }
      else {
        uVar13 = sVar27 + sVar9;
      }
      if ((uint)(local_8c - (int)pwVar24) <= uVar13) {
        return 0;
      }
      if (param_1 != (wchar_t *)0x0) {
        pwVar15 = param_1;
        if (0 < (int)sVar9) {
          pwVar15 = param_1 + sVar9;
          if (local_9c == (wchar_t *)0x30) {
            wVar14 = L'0';
          }
          else {
            wVar14 = L' ';
          }
          wmemset(param_1,wVar14,sVar9);
        }
        if (local_94 == (wchar_t *)0x0) {
          local_94 = (wchar_t *)(sVar27 << 2);
          wmemcpy(pwVar15,pwVar21,sVar27);
          local_9c = pwVar18;
        }
        else {
          local_94 = (wchar_t *)(sVar27 * 4);
          pwVar26 = pwVar15 + sVar27;
          pwVar10 = pwVar21 + sVar27;
          local_9c = pwVar18;
          do {
            pwVar10 = pwVar10 + -1;
            wVar14 = towupper_l(*pwVar10,param_7);
            pwVar26 = pwVar26 + -1;
            *pwVar26 = wVar14;
          } while (pwVar21 != pwVar10);
        }
        param_1 = (wchar_t *)((int)pwVar15 + (int)local_94);
        pwVar18 = local_9c;
      }
      pwVar24 = (wchar_t *)((int)pwVar24 + uVar13);
      goto LAB_41ddf2ea;
    }
LAB_41ddffec:
    uVar16 = 0;
  }
  pwVar21 = &wStack_28;
  do {
    pwVar21 = pwVar21 + -1;
    *pwVar21 = uVar12 % 10 + L'0';
    bVar1 = 9 < uVar12;
    pwVar15 = param_1;
    uVar12 = uVar12 / 10;
  } while (bVar1);
LAB_41ddff16:
  if (uVar16 != 0) {
    pwVar21 = pwVar21 + -1;
    *pwVar21 = L'-';
  }
  param_1 = pwVar15;
  if (local_9c == (wchar_t *)&DAT_0000002d) {
    iVar22 = (int)local_58 + (0x30 - (int)pwVar21);
    sVar27 = iVar22 >> 2;
  }
  else {
    iVar22 = (int)local_58 + (0x30 - (int)pwVar21);
    sVar27 = iVar22 >> 2;
    pwVar10 = (wchar_t *)((int)local_c4 - sVar27);
    if (0 < (int)pwVar10) {
      if (local_9c == (wchar_t *)0x5f) {
        if ((wchar_t *)(local_8c - (int)pwVar24) <= pwVar10) {
          return 0;
        }
        if (pwVar15 != (wchar_t *)0x0) {
          param_1 = pwVar15 + (int)pwVar10;
          local_c4 = pwVar10;
          wmemset(pwVar15,L' ',(size_t)pwVar10);
          pwVar10 = local_c4;
        }
        pwVar24 = (wchar_t *)((int)pwVar24 + (int)pwVar10);
        if ((int)pwVar10 < (int)pwVar26) {
          pwVar26 = (wchar_t *)((int)pwVar26 - (int)pwVar10);
        }
        else {
          pwVar26 = (wchar_t *)0x0;
        }
      }
      else {
        if ((wchar_t *)(local_8c - (int)pwVar24) <= local_c4) {
          return 0;
        }
        if (uVar16 == 0) {
          if (pwVar15 != (wchar_t *)0x0) goto LAB_41ddff82;
        }
        else {
          pwVar21 = pwVar21 + 1;
          iVar22 = (int)local_58 + (0x30 - (int)pwVar21);
          pwVar24 = (wchar_t *)((int)pwVar24 + 1);
          sVar27 = iVar22 >> 2;
          if (pwVar15 != (wchar_t *)0x0) {
            *pwVar15 = L'-';
            pwVar15 = pwVar15 + 1;
LAB_41ddff82:
            param_1 = pwVar15 + (int)pwVar10;
            local_c4 = pwVar10;
            wmemset(pwVar15,L'0',(size_t)pwVar10);
            pwVar10 = local_c4;
          }
        }
        pwVar24 = (wchar_t *)((int)pwVar24 + (int)pwVar10);
        pwVar26 = (wchar_t *)0x0;
      }
    }
  }
  sVar9 = (int)pwVar26 - sVar27;
  if ((int)sVar9 < 0) {
    uVar13 = sVar27;
  }
  else {
    uVar13 = sVar27 + sVar9;
  }
  if ((uint)(local_8c - (int)pwVar24) <= uVar13) {
    return 0;
  }
  if (param_1 != (wchar_t *)0x0) {
    pwVar15 = param_1;
    if (0 < (int)sVar9) {
      pwVar15 = param_1 + sVar9;
      if (local_9c == (wchar_t *)0x30) {
        wVar14 = L'0';
      }
      else {
        wVar14 = L' ';
      }
      wmemset(param_1,wVar14,sVar9);
    }
    if (local_94 == (wchar_t *)0x0) {
      wmemcpy(pwVar15,pwVar21,sVar27);
      pwVar24 = (wchar_t *)((int)pwVar24 + uVar13);
      param_1 = (wchar_t *)((int)pwVar15 + iVar22);
      goto LAB_41ddf2ea;
    }
    param_1 = (wchar_t *)((int)pwVar15 + iVar22);
    if (sVar27 != 0) {
      pwVar15 = (wchar_t *)(iVar22 + (int)pwVar21);
      local_94 = pwVar18;
      pwVar10 = param_1;
      do {
        pwVar15 = pwVar15 + -1;
        wVar14 = towupper_l(*pwVar15,param_7);
        pwVar10 = pwVar10 + -1;
        *pwVar10 = wVar14;
      } while (pwVar21 != pwVar15);
      pwVar24 = (wchar_t *)((int)pwVar24 + uVar13);
      pwVar18 = local_94;
      goto LAB_41ddf2ea;
    }
  }
LAB_41ddfc66:
  pwVar24 = (wchar_t *)((int)pwVar24 + uVar13);
LAB_41ddf2ea:
  wVar14 = pwVar18[1];
  param_3 = pwVar18 + 1;
  if (wVar14 == L'\0') goto LAB_41ddf2f4;
  goto LAB_41ddf2d0;
switchD_41ddf4ea_caseD_1:
  pwVar18 = param_3;
  wVar14 = pwVar18[-1];
  goto switchD_41ddf3d8_caseD_42;
}
