// 功能：实现 wordexp：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "wordexp"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：wordexp
// 地址：0x9f9d4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int wordexp(char *__words,wordexp_t *__pwordexp,int __flags)

{
  char cVar1;
  char **ppcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  char **ppcVar9;
  undefined *puVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  undefined1 auStack_460 [4];
  undefined4 local_45c;
  undefined4 local_458;
  char *local_454;
  char **local_450;
  int *local_44c;
  undefined **local_448;
  int local_444;
  char **local_440;
  char **local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0009f9ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (*DAT_0015b4a4)();
    return iVar6;
  }
  local_448 = &__DT_PLTGOT;
  local_44c = &DAT_0015e9ec;
  local_43c = (char **)__flags;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__words != (char *)0x0) {
    iVar6 = (*DAT_0015b100)(__words);
    uVar12 = iVar6 + 1;
    if (CARRY4((uint)__words,uVar12)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_444 = FUN_000e833c();
      local_434 = 0;
      cVar1 = local_448[0xe9][0x11];
      if (*local_44c != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_444,auStack_460,0,0,0,0);
          }
        }
        else {
          local_440 = (char **)(uint)*(byte *)(iVar8 + 0x6d90);
          if (local_440 == (char **)0x0) {
            local_450 = (char **)FUN_000dab68();
            uVar3 = FUN_000dab9c(iVar8);
            ppcVar9 = local_440;
            *(undefined1 *)(iVar8 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_444,auStack_460,local_440,local_450,uVar3,cVar1);
            *(char *)(iVar8 + 0x6d90) = (char)ppcVar9;
          }
        }
      }
      FUN_000d7844(__words,uVar12,&local_438);
    }
    if (uVar12 != 0) {
      if (uVar12 < 0x21) {
        iVar8 = (int)*(char *)(((uint)__words >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)__words & 7) < iVar8)) {
          iVar8 = (int)*(char *)(((uint)(__words + iVar6) >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)((uint)(__words + iVar6) & 7) < iVar8)) {
LAB_0009efa4:
            iVar6 = (int)*(char *)(((uint)(__words + (uVar12 >> 1)) >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)((uint)(__words + (uVar12 >> 1)) & 7) < iVar6))
            goto LAB_0009efbe;
          }
        }
      }
      else if ((uVar12 < 0x41) &&
              ((iVar8 = (int)*(char *)(((uint)__words >> 3) + 0x20000000), iVar8 == 0 ||
               ((int)((uint)__words & 7) < iVar8)))) {
        iVar8 = (int)*(char *)(((uint)(__words + (uVar12 >> 2)) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(__words + (uVar12 >> 2)) & 7) < iVar8)) {
          iVar8 = (int)*(char *)(((uint)(__words + iVar6) >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)((uint)(__words + iVar6) & 7) < iVar8)) {
            iVar6 = (int)*(char *)(((uint)(__words + (uVar12 * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)((uint)(__words + (uVar12 * 3 >> 2)) & 7) < iVar6))
            goto LAB_0009efa4;
          }
        }
      }
      iVar6 = __asan_region_is_poisoned(__words,uVar12);
      if ((iVar6 != 0) && (iVar8 = FUN_000da72c("wordexp"), iVar8 == 0)) {
        iVar4 = FUN_000da774();
        if (iVar4 != 0) {
          local_438 = auStack_42c;
          local_434 = iVar8;
          local_430 = iVar8;
          local_2c = iVar8;
          local_440 = (char **)FUN_000e833c();
          cVar1 = local_448[0xe9][0x11];
          ppcVar9 = local_440;
          local_434 = iVar8;
          if (*local_44c != 0) {
            iVar8 = FUN_000dbd74();
            if (iVar8 == 0) {
              ppcVar9 = local_440;
              if (cVar1 == '\0') {
                FUN_000e88fc(&local_438,0x100,local_440,auStack_460,0,0,0,0);
                ppcVar9 = local_440;
              }
            }
            else {
              ppcVar9 = (char **)(uint)*(byte *)(iVar8 + 0x6d90);
              if (ppcVar9 == (char **)0x0) {
                local_450 = local_440;
                local_440 = ppcVar9;
                local_444 = FUN_000dab68();
                uVar3 = FUN_000dab9c(iVar8);
                ppcVar9 = local_440;
                *(undefined1 *)(iVar8 + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,local_450,auStack_460,local_440,local_444,uVar3,cVar1)
                ;
                *(char *)(iVar8 + 0x6d90) = (char)ppcVar9;
                ppcVar9 = local_440;
              }
            }
          }
          local_440 = ppcVar9;
          iVar8 = FUN_000da818(&local_438);
          if (iVar8 != 0) goto LAB_0009efbe;
        }
        uVar3 = FUN_000e833c();
        FUN_000d7bcc(uVar3,auStack_460,&local_438,iVar6,0,uVar12,0,0);
      }
    }
  }
LAB_0009efbe:
  local_444 = (*DAT_0015b4a4)(__words,__pwordexp,local_43c);
  if (local_444 != 0 || __pwordexp == (wordexp_t *)0x0) {
    return local_444;
  }
  if (__pwordexp < (wordexp_t *)0xfffffff4) {
    iVar6 = (int)*(char *)(((uint)__pwordexp >> 3) + 0x20000000);
    if (iVar6 == 0) goto LAB_0009f000;
LAB_0009f27a:
    if ((int)((uint)__pwordexp & 7) < iVar6) goto LAB_0009f000;
LAB_0009f284:
    iVar6 = __asan_region_is_poisoned(__pwordexp,0xc);
    if ((iVar6 != 0) && (iVar8 = FUN_000da72c("wordexp"), iVar8 == 0)) {
      iVar4 = FUN_000da774();
      if (iVar4 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar8;
        local_430 = iVar8;
        local_2c = iVar8;
        local_43c = (char **)FUN_000e833c();
        cVar1 = local_448[0xe9][0x11];
        local_434 = iVar8;
        if (*local_44c != 0) {
          iVar8 = FUN_000dbd74();
          if (iVar8 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_43c,auStack_460,0,0,0,0);
            }
          }
          else if (*(char *)(iVar8 + 0x6d90) == '\0') {
            local_440 = local_43c;
            local_43c = (char **)FUN_000dab68();
            uVar3 = FUN_000dab9c(iVar8);
            *(undefined1 *)(iVar8 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_440,auStack_460,0,local_43c,uVar3,cVar1);
            *(undefined1 *)(iVar8 + 0x6d90) = 0;
          }
        }
        iVar8 = FUN_000da818(&local_438);
        if (iVar8 != 0) goto LAB_0009f028;
      }
      uVar3 = FUN_000e833c();
      FUN_000d7bcc(uVar3,auStack_460,&local_438,iVar6,1,0xc,0,0);
    }
  }
  else {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar3 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_448[0xe9][0x11];
    if (*local_44c != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar3,auStack_460,0,0,0,0);
        }
      }
      else if (*(char *)(iVar6 + 0x6d90) == '\0') {
        local_43c = (char **)FUN_000dab68();
        uVar5 = FUN_000dab9c(iVar6);
        *(undefined1 *)(iVar6 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,uVar3,auStack_460,0,local_43c,uVar5,cVar1);
        *(undefined1 *)(iVar6 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(__pwordexp,0xc,&local_438);
    iVar6 = (int)*(char *)(((uint)__pwordexp >> 3) + 0x20000000);
    if (iVar6 != 0) goto LAB_0009f27a;
LAB_0009f000:
    puVar7 = (undefined1 *)((int)&__pwordexp->we_offs + 3);
    iVar6 = (int)*(char *)(((uint)puVar7 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)puVar7 & 7))) goto LAB_0009f284;
    puVar7 = (undefined1 *)((int)&__pwordexp->we_wordv + 2);
    iVar6 = (int)*(char *)(((uint)puVar7 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)puVar7 & 7))) goto LAB_0009f284;
  }
LAB_0009f028:
  uVar12 = __pwordexp->we_wordc;
  if (uVar12 == 0) {
    return local_444;
  }
  ppcVar9 = __pwordexp->we_wordv;
  uVar11 = uVar12 * 4;
  local_43c = ppcVar9;
  if (CARRY4((uint)ppcVar9,uVar11)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar3 = FUN_000e833c();
    local_434 = 0;
    local_450 = (char **)(uint)(byte)local_448[0xe9][0x11];
    if (*local_44c != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (local_450 == (char **)0x0) {
          FUN_000e88fc(&local_438,0x100,uVar3,auStack_460,0,0,0,0);
        }
      }
      else {
        local_440 = (char **)(uint)*(byte *)(iVar6 + 0x6d90);
        if (local_440 == (char **)0x0) {
          local_454 = (char *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar6);
          ppcVar2 = local_440;
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar3,auStack_460,local_440,local_454,uVar5,local_450);
          *(char *)(iVar6 + 0x6d90) = (char)ppcVar2;
        }
      }
    }
    FUN_000d7844(local_43c,uVar11,&local_438);
  }
  if (uVar11 == 0) goto LAB_0009f086;
  if (uVar11 < 0x21) {
    iVar6 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)((uint)local_43c & 7) < iVar6)) {
      uVar14 = (int)ppcVar9 + (uVar11 - 1);
      iVar6 = (int)*(char *)((uVar14 >> 3) + 0x20000000);
      if ((iVar6 == 0) || ((int)(uVar14 & 7) < iVar6)) {
LAB_0009f070:
        uVar12 = (int)local_43c + (uVar12 & 0x3fffffff) * 2;
        iVar6 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar12 & 7) < iVar6)) goto LAB_0009f086;
      }
    }
  }
  else if ((uVar11 < 0x41) &&
          ((iVar6 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar6 == 0 ||
           ((int)((uint)local_43c & 7) < iVar6)))) {
    uVar14 = (int)local_43c + (uVar12 & 0x3fffffff);
    iVar6 = (int)*(char *)((uVar14 >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)(uVar14 & 7) < iVar6)) {
      uVar14 = (int)ppcVar9 + (uVar11 - 1);
      iVar6 = (int)*(char *)((uVar14 >> 3) + 0x20000000);
      if ((iVar6 == 0) || ((int)(uVar14 & 7) < iVar6)) {
        uVar14 = (int)local_43c + (uVar12 * 0xc >> 2);
        iVar6 = (int)*(char *)((uVar14 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar14 & 7) < iVar6)) goto LAB_0009f070;
      }
    }
  }
  iVar6 = __asan_region_is_poisoned(local_43c,uVar11);
  if ((iVar6 != 0) && (iVar8 = FUN_000da72c("wordexp"), iVar8 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar8;
      local_430 = iVar8;
      local_2c = iVar8;
      local_43c = (char **)FUN_000e833c();
      cVar1 = local_448[0xe9][0x11];
      ppcVar9 = local_43c;
      local_434 = iVar8;
      if (*local_44c != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          ppcVar9 = local_43c;
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_43c,auStack_460,0,0,0,0);
            ppcVar9 = local_43c;
          }
        }
        else {
          ppcVar9 = (char **)(uint)*(byte *)(iVar8 + 0x6d90);
          if (ppcVar9 == (char **)0x0) {
            local_450 = local_43c;
            local_43c = ppcVar9;
            local_440 = (char **)FUN_000dab68();
            uVar3 = FUN_000dab9c(iVar8);
            ppcVar9 = local_43c;
            *(undefined1 *)(iVar8 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_450,auStack_460,local_43c,local_440,uVar3,cVar1);
            *(char *)(iVar8 + 0x6d90) = (char)ppcVar9;
            ppcVar9 = local_43c;
          }
        }
      }
      local_43c = ppcVar9;
      iVar8 = FUN_000da818(&local_438);
      if (iVar8 != 0) goto LAB_0009f086;
    }
    uVar3 = FUN_000e833c();
    FUN_000d7bcc(uVar3,auStack_460,&local_438,iVar6,1,uVar11,0,0);
  }
LAB_0009f086:
  uVar12 = __pwordexp->we_wordc;
  if (uVar12 != 0) {
    uVar11 = 0;
    local_440 = &local_438;
    local_454 = "wordexp";
    do {
      pcVar13 = __pwordexp->we_wordv[uVar11];
      if (pcVar13 != (char *)0x0) {
        iVar6 = (*DAT_0015b100)(pcVar13);
        ppcVar9 = local_440;
        uVar12 = iVar6 + 1;
        local_43c = (char **)(pcVar13 + uVar12);
        if (CARRY4((uint)pcVar13,uVar12)) {
          local_440[1] = (undefined1 *)0x0;
          *local_440 = auStack_42c;
          local_440[2] = (undefined1 *)0x0;
          local_440[0x103] = (undefined1 *)0x0;
          local_458 = FUN_000e833c();
          iVar6 = *local_44c;
          puVar10 = local_448[0xe9];
          ppcVar9[1] = (undefined1 *)0x0;
          cVar1 = puVar10[0x11];
          if (iVar6 != 0) {
            iVar6 = FUN_000dbd74();
            if (iVar6 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(local_440,0x100,local_458,auStack_460,0,0,0,0);
              }
            }
            else {
              local_450 = (char **)(uint)*(byte *)(iVar6 + 0x6d90);
              if (local_450 == (char **)0x0) {
                local_45c = FUN_000dab68();
                uVar3 = FUN_000dab9c(iVar6);
                ppcVar9 = local_450;
                *(undefined1 *)(iVar6 + 0x6d90) = 1;
                FUN_000e88fc(local_440,0x100,local_458,auStack_460,local_450,local_45c,uVar3,cVar1);
                *(char *)(iVar6 + 0x6d90) = (char)ppcVar9;
              }
            }
          }
          FUN_000d7844(pcVar13,uVar12,local_440);
        }
        if (uVar12 != 0) {
          if (uVar12 < 0x21) {
            iVar6 = (int)*(char *)(((uint)pcVar13 >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)((uint)pcVar13 & 7) < iVar6)) {
              iVar6 = (int)*(char *)(((int)local_43c - 1U >> 3) + 0x20000000);
              if ((iVar6 == 0) || ((int)((int)local_43c - 1U & 7) < iVar6)) {
LAB_0009f0ea:
                iVar6 = (int)*(char *)(((uint)(pcVar13 + (uVar12 >> 1)) >> 3) + 0x20000000);
                if ((iVar6 == 0) || ((int)((uint)(pcVar13 + (uVar12 >> 1)) & 7) < iVar6))
                goto LAB_0009f0fc;
              }
            }
          }
          else if ((uVar12 < 0x41) &&
                  ((iVar6 = (int)*(char *)(((uint)pcVar13 >> 3) + 0x20000000), iVar6 == 0 ||
                   ((int)((uint)pcVar13 & 7) < iVar6)))) {
            iVar6 = (int)*(char *)(((uint)(pcVar13 + (uVar12 >> 2)) >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)((uint)(pcVar13 + (uVar12 >> 2)) & 7) < iVar6)) {
              iVar6 = (int)*(char *)(((int)local_43c - 1U >> 3) + 0x20000000);
              if ((iVar6 == 0) || ((int)((int)local_43c - 1U & 7) < iVar6)) {
                iVar6 = (int)*(char *)(((uint)(pcVar13 + (uVar12 * 3 >> 2)) >> 3) + 0x20000000);
                if ((iVar6 == 0) || ((int)((uint)(pcVar13 + (uVar12 * 3 >> 2)) & 7) < iVar6))
                goto LAB_0009f0ea;
              }
            }
          }
          iVar6 = __asan_region_is_poisoned(pcVar13,uVar12);
          if ((iVar6 != 0) && (iVar8 = FUN_000da72c(local_454), iVar8 == 0)) {
            iVar8 = FUN_000da774();
            if (iVar8 != 0) {
              local_440[1] = (undefined1 *)0x0;
              local_440[2] = (undefined1 *)0x0;
              local_440[0x103] = (undefined1 *)0x0;
              *local_440 = auStack_42c;
              local_43c = (char **)FUN_000e833c();
              iVar8 = *local_44c;
              puVar10 = local_448[0xe9];
              local_440[1] = (undefined1 *)0x0;
              cVar1 = puVar10[0x11];
              if (iVar8 != 0) {
                iVar8 = FUN_000dbd74();
                if (iVar8 == 0) {
                  if (cVar1 == '\0') {
                    FUN_000e88fc(local_440,0x100,local_43c,auStack_460,0,0,0,0);
                  }
                }
                else {
                  local_450 = (char **)(uint)*(byte *)(iVar8 + 0x6d90);
                  if (local_450 == (char **)0x0) {
                    local_458 = FUN_000dab68();
                    uVar3 = FUN_000dab9c(iVar8);
                    ppcVar9 = local_450;
                    *(undefined1 *)(iVar8 + 0x6d90) = 1;
                    FUN_000e88fc(local_440,0x100,local_43c,auStack_460,local_450,local_458,uVar3,
                                 cVar1);
                    *(char *)(iVar8 + 0x6d90) = (char)ppcVar9;
                  }
                }
              }
              iVar8 = FUN_000da818(local_440);
              if (iVar8 != 0) goto LAB_0009f0fc;
            }
            uVar3 = FUN_000e833c();
            FUN_000d7bcc(uVar3,auStack_460,local_440,iVar6,1,uVar12,0,0);
            uVar12 = __pwordexp->we_wordc;
            goto LAB_0009f100;
          }
        }
LAB_0009f0fc:
        uVar12 = __pwordexp->we_wordc;
      }
LAB_0009f100:
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar12);
  }
  return local_444;
}
