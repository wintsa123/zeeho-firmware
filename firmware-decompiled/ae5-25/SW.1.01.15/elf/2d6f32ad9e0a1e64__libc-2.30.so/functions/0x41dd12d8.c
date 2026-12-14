// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、iswspace_l、towupper_l、iswalpha_l、FUN_41da30b0，操作全局量 LAB_41dd14dc、DAT_41e612d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dd12d8
// 地址：0x41dd12d8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_41dd12d8(wint_t *param_1,undefined4 *param_2,uint param_3,int param_4,__locale_t param_5)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  wint_t *pwVar4;
  int iVar5;
  uint uVar6;
  wint_t wVar7;
  wint_t *pwVar8;
  wint_t *pwVar9;
  wint_t *pwVar10;
  uint uVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_48;
  uint local_40;
  int local_34;

  if (param_4 == 0) {
    pwVar8 = (wint_t *)0x0;
    local_48 = 0;
  }
  else {
    pwVar8 = *(wint_t **)(param_5->__locales[1] + 0x2c);
    if ((byte)((char)*pwVar8 - 1U) < 0xfe) {
      local_48 = *(uint *)(param_5->__locales[1] + 0x34);
      if (local_48 == 0) {
        pwVar8 = (wint_t *)0x0;
      }
    }
    else {
      pwVar8 = (wint_t *)0x0;
      local_48 = 0;
    }
  }
  pwVar9 = param_1;
  if (param_3 == 1 || 0x24 < param_3) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar5) = 0x16;
    return 0;
  }
  do {
    pwVar10 = pwVar9;
    pwVar9 = pwVar10 + 1;
    iVar5 = iswspace_l(*pwVar10,param_5);
  } while (iVar5 != 0);
  wVar7 = *pwVar10;
  local_34 = 0;
  if (wVar7 == 0) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    goto LAB_41dd14dc;
  }
  if (wVar7 == 0x2d) {
    wVar7 = pwVar10[1];
    local_34 = 1;
  }
  else if (wVar7 == 0x2b) {
    wVar7 = pwVar10[1];
  }
  else {
    pwVar9 = pwVar10;
  }
  bVar12 = false;
  pwVar10 = pwVar9;
  if (wVar7 == 0x30) {
    if ((param_3 & 0xffffffef) == 0) {
      wVar7 = towupper_l(pwVar9[1],(__locale_t)&DAT_41e612d4);
      pwVar4 = (wint_t *)0x0;
      if (wVar7 == 0x58) {
        wVar7 = pwVar9[2];
        pwVar9 = pwVar9 + 2;
        iVar5 = 0xe;
        param_3 = 0x10;
      }
      else {
        if (param_3 != 0) {
          wVar7 = *pwVar9;
          goto LAB_41dd143c;
        }
        wVar7 = *pwVar9;
        iVar5 = 6;
        param_3 = 8;
      }
      goto LAB_41dd136a;
    }
    if (param_3 != 10) goto LAB_41dd1440;
    if (pwVar8 != (wint_t *)0x0) {
      if (local_48 != 0x30) goto LAB_41dd1528;
      goto LAB_41dd14ba;
    }
    uVar6 = 0x19999999;
    local_40 = 5;
LAB_41dd1384:
    uVar11 = 0;
    bVar2 = false;
    pwVar10 = pwVar9;
    do {
      while (uVar3 = wVar7 - 0x30, 9 < uVar3) {
        if (local_48 == wVar7) {
          bVar1 = bVar12;
        }
        else {
          bVar1 = false;
        }
        if (!bVar1) {
          iVar5 = iswalpha_l(wVar7,(__locale_t)&DAT_41e612d4);
          if (iVar5 != 0) {
            wVar7 = towupper_l(wVar7,(__locale_t)&DAT_41e612d4);
            uVar3 = wVar7 - 0x37;
            break;
          }
          goto LAB_41dd1406;
        }
LAB_41dd13b6:
        pwVar10 = pwVar10 + 1;
        wVar7 = *pwVar10;
        if (!(pwVar10 != pwVar8 && wVar7 != 0)) goto LAB_41dd1406;
      }
      if ((int)param_3 <= (int)uVar3) break;
      if ((uVar11 <= uVar6) && (!(local_40 < uVar3 && uVar11 == uVar6))) {
        uVar11 = uVar11 * param_3 + uVar3;
        goto LAB_41dd13b6;
      }
      pwVar10 = pwVar10 + 1;
      wVar7 = *pwVar10;
      bVar2 = true;
    } while (!(pwVar10 == pwVar8 || wVar7 == 0));
LAB_41dd1406:
    bVar12 = pwVar10 != pwVar9;
    pwVar9 = pwVar10;
    if (bVar12) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = pwVar10;
      }
      if ((!bVar2) && (uVar11 <= local_34 + 0x7fffffffU)) {
        if (local_34 == 0) {
          return uVar11;
        }
        return -uVar11;
      }
      iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (local_34 == 0) {
        uVar6 = 0x7fffffff;
      }
      else {
        uVar6 = 0x80000000;
      }
      *(undefined4 *)((undefined *)0x8 + iVar5) = 0x22;
      return uVar6;
    }
  }
  else {
    if (param_3 != 0) {
LAB_41dd143c:
      if (param_3 != 10) {
LAB_41dd1440:
        iVar5 = param_3 - 2;
        pwVar4 = (wint_t *)0x0;
        goto LAB_41dd136a;
      }
    }
    iVar5 = 8;
    param_3 = 10;
    pwVar4 = pwVar8;
    if (pwVar8 == (wint_t *)0x0) {
LAB_41dd136a:
      local_40 = (uint)(byte)(&UNK_41e3e208)[iVar5];
      uVar6 = *(uint *)(&DAT_41e3e22c + iVar5 * 4);
      pwVar8 = pwVar4;
      if (pwVar4 != pwVar9 && wVar7 != 0) goto LAB_41dd1384;
    }
    else if (local_48 != wVar7) {
      if (wVar7 != 0) {
LAB_41dd1528:
        do {
          bVar12 = wVar7 <= local_48;
          if (local_48 != wVar7) {
            bVar12 = 8 < wVar7 - 0x30;
          }
          if (bVar12 && (local_48 != wVar7 && wVar7 - 0x30 != 9)) {
            iVar5 = iswalpha_l(wVar7,(__locale_t)&DAT_41e612d4);
            if (iVar5 == 0) break;
            wVar7 = towupper_l(wVar7,(__locale_t)&DAT_41e612d4);
            if (9 < (int)(wVar7 - 0x37)) break;
          }
          pwVar10 = pwVar10 + 1;
          wVar7 = *pwVar10;
        } while (wVar7 != 0);
      }
      pwVar4 = (wint_t *)FUN_41da30b0(pwVar9,pwVar10,local_48,pwVar8);
      param_3 = 10;
      wVar7 = *pwVar9;
      iVar5 = 8;
      bVar12 = true;
      goto LAB_41dd136a;
    }
  }
LAB_41dd14ba:
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  if (((4 < (int)pwVar9 - (int)param_1) &&
      (wVar7 = towupper_l(pwVar9[-1],(__locale_t)&DAT_41e612d4), wVar7 == 0x58)) &&
     (pwVar9[-2] == 0x30)) {
    *param_2 = pwVar9 + -1;
    return 0;
  }
LAB_41dd14dc:
  *param_2 = param_1;
  return 0;
}
