// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、towlower、FUN_41de9170、FUN_41de8fc4、wmemchr，使用字符串 "POSIXLY_CORRECT"，并访问全局量 LAB_41de9810，按多分支选择处理路径。
// 名称：FUN_41de96c0
// 地址：0x41de96c0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_41de96c0(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uint param_5,
                 undefined4 *param_6,undefined4 param_7)

{
  wchar_t wVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  wchar_t wVar4;
  char *pcVar5;
  wctype_t __desc;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  wchar_t *pwVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  size_t sVar16;
  wchar_t *pwVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  wchar_t *pwVar25;
  uint *puVar26;
  int iVar27;
  wchar_t wVar28;
  wchar_t *pwVar29;
  int *piVar30;
  undefined4 uVar31;
  int iVar32;
  int *piVar33;
  uint uVar34;
  wchar_t wVar35;
  wchar_t **ppwVar36;
  uint uVar37;
  bool bVar38;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_288c;
  wchar_t *local_2880;
  undefined4 uStack_2830;
  wchar_t wStack_2030;
  wchar_t *local_202c [2];
  uint uStack_2024;

  piVar33 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  wVar35 = *param_1;
  uVar21 = *(undefined4 *)(*(int *)(*piVar33 + 0xc) + 0x68);
  if (wVar35 == L'\0') {
LAB_41de9810:
    if (param_2 == param_3) {
      return 0;
    }
    if ((int)(param_5 << 0x1c) < 0) {
      return (uint)(*param_2 != L'/');
    }
    return 1;
  }
  uVar22 = param_5 & 1;
  uVar14 = param_5 & 0xfffffffb;
  if (uVar22 != 0) {
    uVar9 = 0x2f;
  }
  else {
    uVar9 = 0;
  }
  uVar23 = ((param_5 ^ 2) & 3) >> 1;
  uVar34 = param_5 & 0x10;
  local_288c = param_4;
  uVar15 = uVar14;
  if (uVar22 != 0) {
    uVar15 = param_5;
  }
LAB_41de9746:
  pwVar25 = param_1 + 1;
  if (uVar34 != 0) {
    wVar35 = towlower(wVar35);
  }
  switch(wVar35) {
  case L'!':
  case L'+':
  case L'@':
    if ((((int)(param_5 << 0x1a) < 0) && (param_1[1] == L'(')) &&
       (uVar24 = FUN_41de9170(wVar35,pwVar25,param_2,param_3,local_288c,param_5,param_7),
       uVar24 != 0xffffffff)) {
      return uVar24;
    }
  default:
switchD_41de975a_caseD_22:
    if (param_2 == param_3) {
      return 1;
    }
LAB_41de97ea:
    wVar1 = *param_2;
    if (uVar34 != 0) {
      wVar1 = towlower(wVar1);
    }
LAB_41de97f6:
    if (wVar1 != wVar35) {
      return 1;
    }
LAB_41de97fc:
    local_288c = 0;
    break;
  case L'*':
    uVar24 = param_5 & 0x20;
    if ((uVar24 == 0) || (param_1[1] != L'(')) {
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = param_1;
        param_6[1] = param_2;
        param_6[2] = local_288c;
        return 0;
      }
    }
    else {
      uVar12 = FUN_41de9170(0x2a,pwVar25,param_2,param_3,local_288c,param_5,param_7);
      if (uVar12 != 0xffffffff) {
        return uVar12;
      }
    }
    if ((param_2 != param_3) && (local_288c != 0 && *param_2 == L'.')) {
      return 1;
    }
    wVar35 = param_1[1];
    param_1 = param_1 + 2;
    if (wVar35 == L'*' || wVar35 == L'?') {
      pwVar25 = param_1;
      do {
        while (((!(*pwVar25 != L'(' || uVar24 == 0) &&
                (pwVar3 = (wchar_t *)FUN_41de8fc4(pwVar25), pwVar3 != pwVar25)) ||
               (pwVar3 = pwVar25, wVar35 != L'?'))) {
LAB_41de99ba:
          param_1 = pwVar3 + 1;
          wVar35 = *pwVar3;
          pwVar25 = param_1;
          if (!(wVar35 == L'*' || wVar35 == L'?')) goto LAB_41de9a08;
        }
        if (param_3 == param_2) {
          return 1;
        }
        wVar35 = *param_2;
        param_2 = param_2 + 1;
        if (wVar35 != L'/') goto LAB_41de99ba;
        if (uVar22 != 0) {
          return 1;
        }
        param_1 = pwVar25 + 1;
        wVar35 = *pwVar25;
        pwVar25 = param_1;
      } while (!(wVar35 != L'*' && wVar35 != L'?'));
    }
LAB_41de9a08:
    if (wVar35 == L'\0') {
      if (uVar22 == 0) {
        return 0;
      }
      if ((int)(param_5 << 0x1c) < 0) {
        return 0;
      }
      iVar10 = wmemchr(param_2,0x2f,(int)param_3 - (int)param_2 >> 2);
      return (uint)(iVar10 != 0);
    }
    local_202c[0] = (wchar_t *)0x0;
    pwVar3 = (wchar_t *)wmemchr(param_2,uVar9,(int)param_3 - (int)param_2 >> 2);
    pwVar25 = param_3;
    if (pwVar3 != (wchar_t *)0x0) {
      pwVar25 = pwVar3;
    }
    if ((wVar35 == L'[') ||
       (((uVar24 != 0 && ((uint)(wVar35 + L'\xffffffdf') < 0x20)) &&
        (((int)((0x80000401U >> (wVar35 + L'\xffffffdf' & 0xffU)) << 0x1f) < 0 && (*param_1 == L'(')
         ))))) {
      if (pwVar25 <= param_2) {
        return 1;
      }
      while( true ) {
        pwVar3 = param_2 + 1;
        iVar10 = FUN_41de96c0(param_1 + -1,param_2,param_3,local_288c,uVar15,local_202c,param_7);
        if (iVar10 == 0) break;
        local_288c = 0;
        param_2 = pwVar3;
        if (pwVar25 <= pwVar3) {
          return 1;
        }
      }
LAB_41de9aba:
      if (local_202c[0] == (wchar_t *)0x0) {
        return 0;
      }
      local_288c = uStack_2024;
      param_1 = local_202c[0];
      param_2 = local_202c[1];
    }
    else {
      uVar24 = uVar14;
      if (wVar35 == L'/') {
        if (uVar22 != 0) {
          if (param_3 <= param_2) {
            return 1;
          }
          while (pwVar25 = param_2 + 1, *param_2 != L'/') {
            param_2 = pwVar25;
            if (param_3 <= pwVar25) {
              return 1;
            }
          }
          if (param_3 <= param_2) {
            return 1;
          }
          iVar10 = FUN_41de96c0(param_1,param_2 + 1,param_3,param_5 & 4,param_5,0,param_7);
          if (iVar10 == 0) {
            return 0;
          }
          return 1;
        }
      }
      else {
        if (uVar22 != 0) {
          uVar24 = param_5;
        }
        if ((wVar35 == L'\\') && (-1 < (int)(param_5 << 0x1e))) {
          wVar35 = *param_1;
        }
      }
      if (uVar34 != 0) {
        wVar35 = towlower(wVar35);
      }
      if (pwVar25 <= param_2) {
        return 1;
      }
      do {
        wVar1 = *param_2;
        if (uVar34 != 0) {
          wVar1 = towlower(wVar1);
        }
        if ((wVar35 == wVar1) &&
           (iVar10 = FUN_41de96c0(param_1 + -1,param_2,param_3,local_288c,uVar24,local_202c,param_7)
           , iVar10 == 0)) goto LAB_41de9aba;
        param_2 = param_2 + 1;
        local_288c = 0;
      } while (param_2 < pwVar25);
      if (local_202c[0] == (wchar_t *)0x0) {
        return 1;
      }
      local_288c = uStack_2024;
      param_1 = local_202c[0];
      param_2 = local_202c[1];
    }
    goto LAB_41de9804;
  case L'/':
    if ((param_5 & 5) != 5) goto switchD_41de975a_caseD_22;
    if (param_2 == param_3) {
      return 1;
    }
    if (*param_2 != L'/') {
      return 1;
    }
    local_288c = 1;
    break;
  case L'?':
    if ((((int)(param_5 << 0x1a) < 0) && (param_1[1] == L'(')) &&
       (uVar24 = FUN_41de9170(0x3f,pwVar25,param_2,param_3,local_288c,param_5,param_7),
       uVar24 != 0xffffffff)) {
      return uVar24;
    }
    if (param_2 == param_3) {
      return 1;
    }
    if (*param_2 == L'/') {
      if (uVar22 != 0) {
        return 1;
      }
    }
    else if (local_288c != 0 && *param_2 == L'.') {
      return 1;
    }
    goto LAB_41de97fc;
  case L'[':
    if (DAT_41e63288 == 0) {
      pcVar5 = getenv("POSIXLY_CORRECT");
      if (pcVar5 == (char *)0x0) {
        DAT_41e63288 = 0xffffffff;
      }
      else {
        DAT_41e63288 = 1;
      }
    }
    if (param_2 == param_3) {
      return 1;
    }
    wVar1 = *param_2;
    if (((wVar1 == L'.') || (local_288c = uVar22, wVar1 == L'/')) && (local_288c != 0)) {
      return 1;
    }
    if ((param_1[1] == L'!') || (((uint)(param_1[1] == L'^') & DAT_41e63288 >> 0x1f) != 0)) {
      param_1 = param_1 + 2;
      local_288c = 1;
    }
    else {
      local_288c = 0;
      param_1 = pwVar25;
    }
    if (uVar34 != 0) {
      wVar1 = towlower(wVar1);
    }
    pwVar3 = param_1 + 1;
    uVar24 = ((int)param_3 - (int)param_2 >> 2) - 1;
    wVar2 = *param_1;
LAB_41de98f0:
    if (wVar2 == L'\\') {
      uVar12 = uVar23;
    }
    else {
      uVar12 = 0;
    }
    if (uVar12 != 0) {
      wVar2 = *pwVar3;
      if (wVar2 == L'\0') {
        return 1;
      }
      if (uVar34 != 0) {
        wVar2 = towlower(wVar2);
      }
      wVar28 = pwVar3[1];
      pwVar3 = pwVar3 + 1;
      goto LAB_41de9920;
    }
    if (wVar2 != L'[') {
      if (wVar2 != L'\0') goto LAB_41de990c;
      goto LAB_41de97ea;
    }
    wVar28 = *pwVar3;
    if (wVar28 == L':') {
      ppwVar36 = local_202c;
      pwVar17 = &wStack_2030;
      iVar10 = 0;
      pwVar29 = pwVar3;
      while( true ) {
        wVar2 = pwVar29[1];
        if (wVar2 == L':') break;
        iVar10 = iVar10 + 1;
        if (0x18 < (uint)(wVar2 + L'\xffffff9f')) goto LAB_41de9ce6;
        pwVar17 = pwVar17 + 1;
        *pwVar17 = wVar2;
        pwVar29 = pwVar29 + 1;
        if (iVar10 == 0x800) {
          return 1;
        }
      }
      if (pwVar29[2] == L']') {
        ppwVar36[iVar10] = (wchar_t *)0x0;
        pwVar3 = &uStack_2830;
        pwVar17 = local_202c[0];
        do {
          if (((uint)pwVar17 & 0xffffffdf) == 0x40 ||
              (&DAT_0000005e < pwVar17 + -8 ||
              (pwVar17 == (wchar_t *)0x24 || pwVar3 == &wStack_2030))) {
            return 1;
          }
          pwVar11 = (wchar_t *)((int)pwVar3 + 1);
          *(char *)pwVar3 = (char)pwVar17;
          ppwVar36 = ppwVar36 + 1;
          pwVar17 = *ppwVar36;
          pwVar3 = pwVar11;
        } while (pwVar17 != (wchar_t *)0x0);
        *(char *)pwVar11 = '\0';
        __desc = wctype((char *)&uStack_2830);
        if (__desc == 0) {
          return 1;
        }
        iVar10 = iswctype(*param_2,__desc);
        if (iVar10 == 0) {
          pwVar3 = pwVar29 + 4;
          wVar28 = pwVar29[3];
          goto LAB_41de993a;
        }
        pwVar29 = pwVar29 + 3;
      }
      else {
LAB_41de9ce6:
        wVar2 = L'[';
        pwVar29 = pwVar3;
        if (wVar1 != L'[') {
          do {
            pwVar3 = pwVar3 + 1;
            bVar38 = false;
LAB_41de9934:
            if (wVar28 != L'-') goto LAB_41de993a;
            while( true ) {
              wVar28 = *pwVar3;
              if (wVar28 != L']') {
                wVar4 = FUN_41d92698(uVar21,wVar1);
                pwVar29 = pwVar3 + 1;
                if (wVar4 == L'\xffffffff') goto LAB_41de9bca;
                if (!bVar38) {
                  wVar2 = FUN_41d92698(uVar21,wVar2);
                }
                if (wVar28 == L'[') {
                  if (pwVar3[1] == L'.') {
                    sVar16 = 0;
                    pwVar17 = pwVar29;
                    goto LAB_41de9d6a;
                  }
                }
                else {
                  if (wVar28 == L'\\') {
                    uVar12 = uVar23;
                  }
                  else {
                    uVar12 = 0;
                  }
                  if (uVar12 != 0) {
                    wVar28 = pwVar3[1];
                    pwVar29 = pwVar3 + 2;
                  }
                  if (wVar28 == L'\0') {
                    return 1;
                  }
                }
                if (uVar34 != 0) {
                  wVar28 = towlower(wVar28);
                }
                goto LAB_41de9bbc;
              }
              wVar2 = L'-';
LAB_41de990c:
              wVar28 = *pwVar3;
LAB_41de9912:
              if (uVar34 != 0) {
                wVar2 = towlower(wVar2);
              }
LAB_41de9920:
              if ((wVar28 != L'-') || (pwVar3[1] == L']' || pwVar3[1] == L'\0')) break;
              pwVar3 = pwVar3 + 1;
              bVar38 = false;
            }
            pwVar29 = pwVar3;
          } while (wVar2 != wVar1);
        }
      }
      goto LAB_41de9cf6;
    }
    if (wVar28 != L'=') {
      if (wVar28 != L'.') goto LAB_41de9912;
      sVar16 = 0;
      pwVar17 = pwVar3;
      goto LAB_41de9bf8;
    }
    if (((pwVar3[1] == L'\0') || (pwVar3[2] != L'=')) || (pwVar3[3] != L']')) goto LAB_41de9ce6;
    pwVar29 = pwVar3 + 4;
    iVar10 = *(int *)(*piVar33 + 0xc);
    if (*(int *)(iVar10 + 0x24) == 0) {
      bVar38 = *param_2 == pwVar3[1];
LAB_41de9ca0:
      if (bVar38) goto LAB_41de9cf6;
    }
    else {
      uVar31 = *(undefined4 *)(iVar10 + 0x48);
      iVar7 = *(int *)(iVar10 + 0x4c);
      iVar27 = *(int *)(iVar10 + 0x50);
      iVar10 = *(int *)(iVar10 + 0x54);
      uVar12 = FUN_41d92658(uVar31);
      if ((int)uVar12 < 0) {
        puVar26 = (uint *)(iVar27 + uVar12 * -4);
        do {
          while( true ) {
            uVar18 = puVar26[1];
            uVar12 = *puVar26;
            if (-1 < (int)uVar12) break;
            puVar26 = puVar26 + uVar18 * 2 + 2;
          }
          puVar26 = puVar26 + uVar18 + 2;
        } while (uVar18 != 0);
      }
      if (uVar12 != 0) {
        iVar32 = *(int *)(iVar7 + (uVar12 & 0xffffff) * 4);
        uVar18 = FUN_41d92658(uVar31,*param_2);
        if ((int)uVar18 < 0) {
          puVar26 = (uint *)(iVar27 + uVar18 * -4);
LAB_41dea168:
          do {
            while( true ) {
              uVar37 = puVar26[1];
              uVar18 = *puVar26;
              if ((int)uVar18 < 0) break;
              uVar20 = uVar24;
              if (uVar37 <= uVar24) {
                uVar20 = uVar37;
              }
              if (uVar20 != 0) {
                pwVar17 = (wchar_t *)(puVar26 + 1);
                uVar19 = 0;
                pwVar11 = param_2;
                do {
                  pwVar17 = pwVar17 + 1;
                  pwVar11 = pwVar11 + 1;
                  if (*pwVar17 != *pwVar11) {
                    uVar20 = uVar19;
                    break;
                  }
                  uVar19 = uVar19 + 1;
                } while (uVar20 != uVar19);
              }
              if (uVar37 == uVar20) goto LAB_41dea33e;
              puVar26 = puVar26 + uVar37 + 2;
            }
            if (uVar37 != 1) {
              if (uVar24 != 0) {
                pwVar17 = (wchar_t *)(puVar26 + 1);
                uVar20 = 0;
                pwVar11 = param_2;
                do {
                  pwVar17 = pwVar17 + 1;
                  uVar20 = uVar20 + 1;
                  pwVar11 = pwVar11 + 1;
                  if (*pwVar17 != *pwVar11) break;
                  if (uVar37 - 1 == uVar20) goto LAB_41dea304;
                } while (uVar24 != uVar20);
              }
LAB_41dea1e6:
              puVar26 = puVar26 + uVar37 * 2 + 2;
              goto LAB_41dea168;
            }
            uVar20 = 0;
LAB_41dea304:
            if (uVar24 == uVar20) goto LAB_41dea1e6;
            pwVar17 = (wchar_t *)(puVar26 + uVar37 + 0x40000001);
            wVar2 = param_2[uVar37 + 0x40000000];
            if (wVar2 < *pwVar17) goto LAB_41dea1e6;
            puVar26 = puVar26 + uVar37 * 2 + 2;
          } while ((int)puVar26[-1] < wVar2);
          uVar18 = *(uint *)(iVar10 + ((wVar2 - *pwVar17) - uVar18) * 4);
        }
LAB_41dea33e:
        if (((uVar18 != 0) && ((int)uVar18 >> 0x18 == (int)uVar12 >> 0x18)) &&
           (*(int *)(iVar7 + (uVar18 & 0xffffff) * 4) == iVar32)) {
          bVar38 = iVar32 == 0;
          if (iVar32 < 1) goto LAB_41de9ca0;
          piVar6 = (int *)(iVar7 + (uVar12 & 0xffffff) * 4);
          piVar30 = (int *)(iVar7 + (uVar18 & 0xffffff) * 4);
          iVar10 = 0;
          while( true ) {
            piVar6 = piVar6 + 1;
            iVar10 = iVar10 + 1;
            piVar30 = piVar30 + 1;
            if (*piVar6 != *piVar30) break;
            if (iVar32 == iVar10) goto LAB_41de9cf6;
          }
        }
      }
    }
    wVar28 = pwVar3[4];
    pwVar3 = pwVar3 + 5;
    goto LAB_41de993a;
  case L'\\':
    if ((int)(param_5 << 0x1e) < 0) {
      if (param_2 == param_3) {
        return 1;
      }
      if (uVar34 != 0) goto LAB_41de9868;
      wVar1 = *param_2;
    }
    else {
      wVar35 = param_1[1];
      pwVar25 = param_1 + 2;
      if (wVar35 == L'\0') {
        return 1;
      }
      if (uVar34 == 0) {
        if (param_2 == param_3) {
          return 1;
        }
        wVar1 = *param_2;
      }
      else {
        wVar35 = towlower(wVar35);
        if (param_2 == param_3) {
          return 1;
        }
LAB_41de9868:
        wVar1 = towlower(*param_2);
      }
    }
    goto LAB_41de97f6;
  }
  goto LAB_41de97fe;
LAB_41de9bf8:
  if (pwVar17[1] == L'.') {
    if (pwVar17[2] == L']') goto code_r0x41de9c06;
  }
  else if (pwVar17[1] == L'\0') {
    return 1;
  }
  sVar16 = sVar16 + 1;
  pwVar17 = pwVar17 + 1;
  goto LAB_41de9bf8;
code_r0x41de9c06:
  pwVar29 = pwVar17 + 3;
  wVar28 = pwVar17[3];
  iVar10 = *(int *)(*piVar33 + 0xc);
  if ((wVar28 == L'-') && (pwVar17[4] != L'\0')) {
    if (*(int *)(iVar10 + 0x24) != 0) {
      iVar7 = *(int *)(iVar10 + 0x58);
      iVar27 = *(int *)(iVar10 + 0x5c);
      iVar10 = *(int *)(iVar10 + 0x60);
      if (0 < iVar7) {
        bVar38 = true;
        goto LAB_41dea23a;
      }
    }
    if (sVar16 != 1) {
      return 1;
    }
LAB_41dea034:
    wVar2 = pwVar3[1];
    goto LAB_41de9c3a;
  }
  if (*(int *)(iVar10 + 0x24) == 0) {
LAB_41de9c26:
    if (sVar16 != 1) {
      return 1;
    }
  }
  else {
    iVar7 = *(int *)(iVar10 + 0x58);
    iVar27 = *(int *)(iVar10 + 0x5c);
    iVar10 = *(int *)(iVar10 + 0x60);
    if (iVar7 < 1) goto LAB_41de9c26;
    bVar38 = false;
LAB_41dea23a:
    iVar32 = 0;
    do {
      if (*(int *)(iVar27 + iVar32 * 8) != 0) {
        iVar8 = *(int *)(iVar27 + 4 + iVar32 * 8);
        iVar8 = *(byte *)(iVar10 + iVar8) + 1 + iVar8;
        uVar12 = (uint)*(byte *)(iVar10 + iVar8) + iVar8 + 4 & 0xfffffffc;
        iVar8 = uVar12 + 4;
        iVar13 = iVar10 + iVar8;
        if (*(size_t *)(iVar10 + iVar8) == sVar16) {
          iVar8 = wmemcmp(pwVar3 + 1,(wchar_t *)(iVar13 + 4),sVar16);
          if (iVar8 == 0) {
            if ((bVar38) || (iVar10 = wmemcmp(param_2,(wchar_t *)(iVar13 + 4),sVar16), iVar10 != 0))
            {
              bVar38 = true;
              pwVar3 = pwVar17 + 4;
              wVar2 = *(wchar_t *)(iVar13 + (*(int *)(iVar13 + uVar12 * 4) + 1) * 4);
              goto LAB_41de9934;
            }
            param_2 = param_2 + sVar16 + 0x3fffffff;
            goto LAB_41de9cf6;
          }
        }
      }
      iVar32 = iVar32 + 1;
    } while (iVar32 < iVar7);
    if (sVar16 != 1) {
      return 1;
    }
    if (bVar38) goto LAB_41dea034;
  }
  wVar2 = pwVar3[1];
  if (*param_2 == wVar2) {
LAB_41de9cf6:
    pwVar25 = pwVar29 + 1;
    wVar35 = *pwVar29;
    if (wVar35 != L']') {
LAB_41de9d04:
      if (wVar35 == L'\0') {
        return 1;
      }
      do {
        if (wVar35 == L'\\') {
          uVar24 = uVar23;
        }
        else {
          uVar24 = 0;
        }
        if (uVar24 != 0) {
          if (pwVar29[1] == L'\0') {
            return 1;
          }
          wVar35 = pwVar29[2];
          pwVar29 = pwVar29 + 2;
          goto LAB_41de9d26;
        }
        if (wVar35 != L'[') {
LAB_41de9d20:
          wVar35 = *pwVar25;
          pwVar29 = pwVar25;
          goto LAB_41de9d26;
        }
        wVar35 = pwVar29[1];
        if (wVar35 != L':') {
          if (wVar35 == L'=') {
            if (pwVar29[2] == L'\0') {
              return 1;
            }
            if (pwVar29[3] != L'=') {
              return 1;
            }
            if (pwVar29[4] != L']') {
              return 1;
            }
            wVar35 = pwVar29[5];
            pwVar29 = pwVar29 + 5;
          }
          else {
            if (wVar35 != L'.') goto LAB_41de9d20;
            wVar35 = pwVar25[1];
            pwVar25 = pwVar25 + 1;
            while( true ) {
              if (wVar35 == L'\0') {
                return 1;
              }
              if ((wVar35 == L'.') && (pwVar25[1] == L']')) break;
              pwVar25 = pwVar25 + 1;
              wVar35 = *pwVar25;
            }
            wVar35 = pwVar25[2];
            pwVar29 = pwVar25 + 2;
          }
          goto LAB_41de9d26;
        }
        wVar35 = pwVar25[1];
        pwVar3 = pwVar25 + 1;
        while (wVar35 != L':') {
          if (0x18 < (uint)(wVar35 + L'\xffffff9f')) goto LAB_41de9f76;
          pwVar3 = pwVar3 + 1;
          wVar35 = *pwVar3;
          if (pwVar3 == pwVar25 + 0x800) {
            return 1;
          }
        }
        if (pwVar3[1] == L']') goto LAB_41dea1f0;
LAB_41de9f76:
        pwVar25 = pwVar29 + 2;
        pwVar29 = pwVar29 + 1;
        wVar35 = L':';
      } while( true );
    }
LAB_41de9d2e:
    if (local_288c != 0) {
      return 1;
    }
LAB_41de97fe:
    param_1 = pwVar25;
    param_2 = param_2 + 1;
LAB_41de9804:
    wVar35 = *param_1;
    if (wVar35 == L'\0') goto LAB_41de9810;
    goto LAB_41de9746;
  }
LAB_41de9c3a:
  pwVar3 = pwVar17 + 4;
  bVar38 = false;
  goto LAB_41de9934;
LAB_41de9d6a:
  if (pwVar17[1] == L'.') {
    if (pwVar17[2] == L']') goto code_r0x41de9d7c;
  }
  else if (pwVar17[1] == L'\0') {
    return 1;
  }
  sVar16 = sVar16 + 1;
  pwVar17 = pwVar17 + 1;
  goto LAB_41de9d6a;
code_r0x41de9d7c:
  pwVar29 = pwVar17 + 3;
  iVar10 = *(int *)(*piVar33 + 0xc);
  if (*(int *)(iVar10 + 0x24) == 0) {
    if (sVar16 != 1) {
      return 1;
    }
    wVar28 = pwVar3[2];
  }
  else {
    iVar7 = *(int *)(iVar10 + 0x58);
    iVar27 = *(int *)(iVar10 + 0x5c);
    iVar10 = *(int *)(iVar10 + 0x60);
    if (0 < iVar7) {
      iVar32 = 0;
      do {
        if (*(int *)(iVar27 + iVar32 * 8) != 0) {
          iVar8 = *(int *)(iVar27 + 4 + iVar32 * 8);
          iVar8 = *(byte *)(iVar10 + iVar8) + 1 + iVar8;
          uVar12 = iVar8 + (uint)*(byte *)(iVar10 + iVar8) + 4 & 0xfffffffc;
          iVar13 = uVar12 + 4;
          iVar8 = iVar10 + iVar13;
          if ((*(size_t *)(iVar10 + iVar13) == sVar16) &&
             (iVar13 = wmemcmp(pwVar3 + 2,(wchar_t *)(iVar8 + 4),sVar16), iVar13 == 0)) {
            wVar28 = *(wchar_t *)(iVar8 + (*(int *)(iVar8 + uVar12 * 4) + 1) * 4);
            bVar38 = 0xfffffffe < (uint)wVar2;
            if (wVar2 != L'\xffffffff') {
              bVar38 = (uint)wVar4 <= (uint)wVar2;
            }
            if (!(bVar38 && (wVar2 != L'\xffffffff' && wVar2 != wVar4))) goto LAB_41de9ea4;
            goto LAB_41de9bca;
          }
        }
        iVar32 = iVar32 + 1;
      } while (iVar7 != iVar32);
    }
    if (sVar16 != 1) {
      return 1;
    }
    wVar28 = pwVar3[2];
    pwVar29 = pwVar17 + 4;
  }
LAB_41de9bbc:
  bVar38 = 0xfffffffe < (uint)wVar2;
  if (wVar2 != L'\xffffffff') {
    bVar38 = (uint)wVar4 <= (uint)wVar2;
  }
  if (!bVar38 || (wVar2 == L'\xffffffff' || wVar2 == wVar4)) {
    wVar28 = FUN_41d92698(uVar21,wVar28);
    if (wVar28 == L'\xffffffff') {
      if (wVar2 == wVar4) goto LAB_41de9cf6;
    }
    else {
LAB_41de9ea4:
      if ((uint)wVar2 < (uint)wVar4) {
        wVar2 = wVar4;
      }
      if ((uint)wVar2 <= (uint)wVar28) goto LAB_41de9cf6;
    }
  }
LAB_41de9bca:
  pwVar3 = pwVar29 + 1;
  wVar28 = *pwVar29;
LAB_41de993a:
  wVar2 = wVar28;
  if (wVar28 == L']') goto code_r0x41de993e;
  goto LAB_41de98f0;
code_r0x41de993e:
  if (local_288c == 0) {
    return 1;
  }
  local_288c = 0;
  pwVar25 = pwVar3;
  goto LAB_41de97fe;
LAB_41dea1f0:
  pwVar29 = pwVar3 + 2;
  wVar35 = *pwVar29;
LAB_41de9d26:
  pwVar25 = pwVar29 + 1;
  if (wVar35 == L']') goto LAB_41de9d2e;
  goto LAB_41de9d04;
}
