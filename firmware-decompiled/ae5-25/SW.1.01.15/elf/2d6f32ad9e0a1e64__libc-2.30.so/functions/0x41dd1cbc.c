// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、iswspace_l、towupper_l、iswalpha_l、FUN_41da30b0，操作全局量 LAB_41dd1f72、LAB_41dd1d3e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dd1cbc
// 地址：0x41dd1cbc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ulonglong FUN_41dd1cbc(wint_t *param_1,undefined4 *param_2,uint param_3,int param_4,
                      __locale_t param_5)

{
  ulonglong uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  wint_t *pwVar6;
  uint extraout_r1;
  uint uVar7;
  wint_t wVar8;
  wint_t *pwVar9;
  wint_t *pwVar10;
  wint_t *pwVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  ulonglong uVar15;
  uint local_5c;
  uint local_50;
  uint local_40;
  uint uStack_3c;
  int local_38;
  int iStack_34;

  if (param_4 == 0) {
    pwVar11 = (wint_t *)0x0;
    local_5c = 0;
  }
  else {
    pwVar11 = *(wint_t **)(param_5->__locales[1] + 0x2c);
    if ((byte)((char)*pwVar11 - 1U) < 0xfe) {
      local_5c = *(uint *)(param_5->__locales[1] + 0x34);
      if (local_5c == 0) {
        pwVar11 = (wint_t *)0x0;
      }
    }
    else {
      pwVar11 = (wint_t *)0x0;
      local_5c = 0;
    }
  }
  pwVar10 = param_1;
  if (param_3 == 1 || 0x24 < param_3) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar4) = 0x16;
    return 0;
  }
  do {
    pwVar6 = pwVar10;
    pwVar10 = pwVar6 + 1;
    iVar4 = iswspace_l(*pwVar6,param_5);
  } while (iVar4 != 0);
  wVar8 = *pwVar6;
  if (wVar8 == 0) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    goto LAB_41dd1f72;
  }
  bVar14 = false;
  if (wVar8 == 0x2d) {
    wVar8 = pwVar6[1];
    bVar3 = true;
    bVar2 = bVar3;
    if (wVar8 != 0x30) goto LAB_41dd1d3e;
LAB_41dd1e20:
    if ((param_3 & 0xffffffef) == 0) {
      wVar8 = towupper_l(pwVar10[1],(__locale_t)&DAT_41e612d4);
      pwVar6 = (wint_t *)0x0;
      if (wVar8 == 0x58) {
        wVar8 = pwVar10[2];
        pwVar10 = pwVar10 + 2;
        iVar4 = 0xe;
        param_3 = 0x10;
      }
      else {
        if (param_3 != 0) {
          wVar8 = *pwVar10;
          goto LAB_41dd1e06;
        }
        wVar8 = *pwVar10;
        iVar4 = 6;
        param_3 = 8;
      }
    }
    else if (param_3 == 10) {
      if (pwVar11 == (wint_t *)0x0) {
        uVar7 = 0x19999999;
        local_40 = 0x99999999;
        uStack_3c = 0x19999999;
        local_50 = 5;
        goto LAB_41dd1d78;
      }
      pwVar9 = pwVar10;
      if (local_5c == 0x30) goto LAB_41dd1f54;
LAB_41dd1fd4:
      pwVar10 = pwVar9;
      do {
        bVar14 = wVar8 <= local_5c;
        if (local_5c != wVar8) {
          bVar14 = 8 < wVar8 - 0x30;
        }
        if (bVar14 && (local_5c != wVar8 && wVar8 - 0x30 != 9)) {
          iVar4 = iswalpha_l(wVar8,(__locale_t)&DAT_41e612d4);
          if (iVar4 == 0) break;
          wVar8 = towupper_l(wVar8,(__locale_t)&DAT_41e612d4);
          if (9 < (int)(wVar8 - 0x37)) break;
        }
        pwVar10 = pwVar10 + 1;
        wVar8 = *pwVar10;
      } while (wVar8 != 0);
LAB_41dd2040:
      pwVar6 = (wint_t *)FUN_41da30b0(pwVar9,pwVar10,local_5c,pwVar11);
      param_3 = 10;
      wVar8 = *pwVar9;
      bVar14 = true;
      iVar4 = 8;
      pwVar10 = pwVar9;
    }
    else {
LAB_41dd1e0a:
      iVar4 = param_3 - 2;
      pwVar6 = (wint_t *)0x0;
    }
  }
  else {
    if (wVar8 == 0x2b) {
      wVar8 = pwVar6[1];
    }
    else {
      pwVar10 = pwVar6;
    }
    bVar3 = false;
    bVar2 = false;
    if (wVar8 == 0x30) goto LAB_41dd1e20;
LAB_41dd1d3e:
    bVar3 = bVar2;
    if (param_3 != 0) {
LAB_41dd1e06:
      if (param_3 != 10) goto LAB_41dd1e0a;
    }
    iVar4 = 8;
    param_3 = 10;
    pwVar6 = pwVar11;
    if (pwVar11 != (wint_t *)0x0) {
      if (local_5c != wVar8) {
        pwVar9 = pwVar10;
        if (wVar8 != 0) goto LAB_41dd1fd4;
        goto LAB_41dd2040;
      }
      goto LAB_41dd1f54;
    }
  }
  local_40 = *(uint *)(&DAT_41e3e2e0 + iVar4 * 8);
  uStack_3c = *(uint *)(&DAT_41e3e2e4 + iVar4 * 8);
  local_50 = (uint)(byte)(&UNK_41e3e2b8)[iVar4];
  uVar7 = *(uint *)(&DAT_41e3e22c + iVar4 * 4);
  pwVar11 = pwVar6;
  if (pwVar6 != pwVar10 && wVar8 != 0) {
LAB_41dd1d78:
    uVar12 = 0;
    pwVar6 = pwVar10;
LAB_41dd1d8e:
    uVar5 = wVar8 - 0x30;
    bVar2 = false;
    if (uVar5 < 10) {
LAB_41dd1dba:
      if ((int)uVar5 < (int)param_3) {
        if (uVar12 < uVar7) {
          uVar12 = uVar12 * param_3 + uVar5;
          goto LAB_41dd1dc6;
        }
        uVar15 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
        uVar1 = (ulonglong)uVar12;
        pwVar9 = pwVar6;
LAB_41dd1ea8:
        iStack_34 = (int)(uVar15 >> 0x20);
        pwVar6 = pwVar9 + 1;
        local_38 = (int)uVar15;
        wVar8 = pwVar9[1];
        uVar7 = local_38 * (int)(uVar1 >> 0x20) + (int)uVar1 * iStack_34;
        uVar1 = (uVar1 & 0xffffffff) * (uVar15 & 0xffffffff) + CONCAT44(uVar7,uVar5);
        if (wVar8 != 0 && pwVar6 != pwVar11) {
          do {
            uVar5 = wVar8 - 0x30;
            if (uVar5 < 10) {
LAB_41dd1f12:
              uVar12 = (uint)(uVar1 >> 0x20);
              if ((int)param_3 <= (int)uVar5) break;
              bVar13 = uVar12 <= uStack_3c;
              if (uStack_3c == uVar12) {
                bVar13 = (uint)uVar1 <= local_40;
              }
              if (bVar13) {
                if (uVar1 == CONCAT44(uStack_3c,local_40)) {
                  uVar7 = 1;
                }
                if (uVar1 != CONCAT44(uStack_3c,local_40)) {
                  uVar7 = 0;
                }
                if (local_50 < uVar5) {
                  uVar7 = uVar7 & 1;
                }
                else {
                  uVar7 = 0;
                }
                pwVar9 = pwVar6;
                if (uVar7 == 0) goto LAB_41dd1ea8;
              }
              bVar2 = true;
            }
            else {
              bVar13 = bVar14;
              if (local_5c != wVar8) {
                bVar13 = false;
              }
              uVar7 = 0;
              if (!bVar13) {
                iVar4 = iswalpha_l(wVar8,(__locale_t)&DAT_41e612d4);
                if (iVar4 != 0) {
                  wVar8 = towupper_l(wVar8,(__locale_t)&DAT_41e612d4);
                  uVar5 = wVar8 - 0x37;
                  uVar7 = extraout_r1;
                  goto LAB_41dd1f12;
                }
                break;
              }
            }
            pwVar6 = pwVar6 + 1;
            wVar8 = *pwVar6;
            if (wVar8 == 0 || pwVar6 == pwVar11) break;
          } while( true );
        }
        goto LAB_41dd1dda;
      }
    }
    else {
      bVar13 = bVar14;
      if (local_5c != wVar8) {
        bVar13 = false;
      }
      if (bVar13) goto LAB_41dd1dc6;
      iVar4 = iswalpha_l(wVar8,(__locale_t)&DAT_41e612d4);
      if (iVar4 != 0) {
        wVar8 = towupper_l(wVar8,(__locale_t)&DAT_41e612d4);
        uVar5 = wVar8 - 0x37;
        goto LAB_41dd1dba;
      }
    }
    goto LAB_41dd1dd2;
  }
  goto LAB_41dd1f54;
LAB_41dd1dc6:
  pwVar6 = pwVar6 + 1;
  wVar8 = *pwVar6;
  if (wVar8 == 0 || pwVar6 == pwVar11) goto LAB_41dd1dd2;
  goto LAB_41dd1d8e;
LAB_41dd1dd2:
  uVar1 = (ulonglong)uVar12;
LAB_41dd1dda:
  if (pwVar6 != pwVar10) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pwVar6;
    }
    if (!bVar2) {
      if (!bVar3) {
        return uVar1;
      }
      return CONCAT44(-(int)(uVar1 >> 0x20) - (uint)((int)uVar1 != 0),-(int)uVar1);
    }
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar4) = 0x22;
    return 0xffffffffffffffff;
  }
LAB_41dd1f54:
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  if (((4 < (int)pwVar10 - (int)param_1) &&
      (wVar8 = towupper_l(pwVar10[-1],(__locale_t)&DAT_41e612d4), wVar8 == 0x58)) &&
     (pwVar10[-2] == 0x30)) {
    *param_2 = pwVar10 + -1;
    return 0;
  }
LAB_41dd1f72:
  *param_2 = param_1;
  return 0;
}
