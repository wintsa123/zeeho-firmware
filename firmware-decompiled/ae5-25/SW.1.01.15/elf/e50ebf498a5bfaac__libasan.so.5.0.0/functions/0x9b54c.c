// 功能：实现 mbsnrtowcs：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "mbsnrtowcs"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：mbsnrtowcs
// 地址：0x9b54c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

size_t mbsnrtowcs(wchar_t *__dst,char **__src,size_t __nmc,size_t __len,mbstate_t *__ps)

{
  byte bVar1;
  char *pcVar2;
  size_t sVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  size_t sVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  undefined1 auStack_460 [4];
  undefined4 local_45c;
  char *local_458;
  uint local_454;
  uint local_450;
  char *local_44c;
  char *local_448;
  int *local_444;
  size_t local_440;
  wchar_t *local_43c;
  undefined1 *local_438;
  char *local_434;
  char *local_430;
  undefined1 auStack_42c [1024];
  char *local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0009b566. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar9 = (*DAT_0015b47c)();
    return sVar9;
  }
  local_444 = &DAT_0015e9ec;
  local_440 = __len;
  local_43c = __dst;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__src == (char **)0x0) {
    if (__ps == (mbstate_t *)0x0) {
      sVar9 = (*DAT_0015b47c)(local_43c,0,__nmc,local_440,0);
      return sVar9;
    }
LAB_0009aac4:
    uVar10 = DAT_00132198;
    local_448 = (__ps->__value).__wchb + (DAT_00132198 - 4);
    if (CARRY4((uint)__ps,DAT_00132198)) {
      local_438 = auStack_42c;
      local_430 = (char *)0x0;
      local_434 = (char *)0x0;
      local_2c = (char *)0x0;
      local_458 = (char *)FUN_000e833c();
      local_434 = (char *)0x0;
      local_454 = (uint)DAT_001899b9;
      if (*local_444 != 0) {
        local_44c = (char *)FUN_000dbd74();
        if (local_44c == (char *)0x0) {
          if (local_454 == 0) {
            FUN_000e88fc(&local_438,0x100,local_458,auStack_460,0,0,0,0);
          }
        }
        else {
          local_450 = (uint)(byte)local_44c[0x6d90];
          if (local_450 == 0) {
            local_45c = FUN_000dab68();
            pcVar13 = local_44c;
            uVar6 = FUN_000dab9c(local_44c);
            pcVar13[0x6d90] = '\x01';
            local_44c = pcVar13;
            FUN_000e88fc(&local_438,0x100,local_458,auStack_460,local_450,local_45c,uVar6,local_454)
            ;
            local_44c[0x6d90] = (char)local_450;
          }
        }
      }
      FUN_000d7844(__ps,uVar10,&local_438);
    }
    if (uVar10 != 0) {
      if (uVar10 < 0x21) {
        iVar11 = (int)*(char *)(((uint)__ps >> 3) + 0x20000000);
        if ((iVar11 == 0) || ((int)((uint)__ps & 7) < iVar11)) {
          iVar11 = (int)*(char *)(((uint)(local_448 + -1) >> 3) + 0x20000000);
          if ((iVar11 == 0) || ((int)((uint)(local_448 + -1) & 7) < iVar11)) {
LAB_0009ab12:
            uVar12 = (int)&(__ps->__value).__wch + ((uVar10 >> 1) - 4);
            iVar11 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
            if ((iVar11 == 0) || ((int)(uVar12 & 7) < iVar11)) goto LAB_0009ab2c;
          }
        }
      }
      else if ((uVar10 < 0x41) &&
              ((iVar11 = (int)*(char *)(((uint)__ps >> 3) + 0x20000000), iVar11 == 0 ||
               ((int)((uint)__ps & 7) < iVar11)))) {
        uVar12 = (int)&(__ps->__value).__wch + ((uVar10 >> 2) - 4);
        iVar11 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
        if ((iVar11 == 0) || ((int)(uVar12 & 7) < iVar11)) {
          iVar11 = (int)*(char *)(((uint)(local_448 + -1) >> 3) + 0x20000000);
          if ((iVar11 == 0) || ((int)((uint)(local_448 + -1) & 7) < iVar11)) {
            uVar12 = (int)&(__ps->__value).__wch + ((uVar10 * 3 >> 2) - 4);
            iVar11 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
            if ((iVar11 == 0) || ((int)(uVar12 & 7) < iVar11)) goto LAB_0009ab12;
          }
        }
      }
      local_448 = (char *)__asan_region_is_poisoned(__ps,uVar10);
      if ((local_448 != (char *)0x0) &&
         (pcVar13 = (char *)FUN_000da72c("mbsnrtowcs"), pcVar13 == (char *)0x0)) {
        local_44c = pcVar13;
        iVar11 = FUN_000da774();
        if (iVar11 != 0) {
          local_438 = auStack_42c;
          local_434 = local_44c;
          local_430 = local_44c;
          local_2c = local_44c;
          local_450 = FUN_000e833c();
          local_434 = local_44c;
          local_44c = (char *)(uint)DAT_001899b9;
          if (*local_444 != 0) {
            local_454 = FUN_000dbd74();
            if (local_454 == 0) {
              if (local_44c == (char *)0x0) {
                FUN_000e88fc(&local_438,0x100,local_450,auStack_460,0,0,0,0);
              }
            }
            else {
              local_458 = (char *)(uint)*(byte *)(local_454 + 0x6d90);
              if (local_458 == (char *)0x0) {
                local_45c = FUN_000dab68();
                uVar12 = local_454;
                uVar6 = FUN_000dab9c(local_454);
                *(undefined1 *)(uVar12 + 0x6d90) = 1;
                local_454 = uVar12;
                FUN_000e88fc(&local_438,0x100,local_450,auStack_460,local_458,local_45c,uVar6,
                             local_44c);
                *(char *)(local_454 + 0x6d90) = (char)local_458;
              }
            }
          }
          iVar11 = FUN_000da818(&local_438);
          if (iVar11 != 0) goto LAB_0009ab2c;
        }
        uVar6 = FUN_000e833c();
        FUN_000d7bcc(uVar6,auStack_460,&local_438,local_448,0,uVar10,0,0);
      }
    }
  }
  else {
    if (__src < (char **)0xfffffffc) {
      iVar11 = (int)*(char *)(((uint)__src >> 3) + 0x20000000);
      if (iVar11 == 0) goto LAB_0009aa46;
LAB_0009ab70:
      if ((int)((uint)__src & 7) < iVar11) goto LAB_0009aa46;
LAB_0009ab7a:
      iVar11 = __asan_region_is_poisoned(__src,4);
      if ((iVar11 != 0) && (pcVar13 = (char *)FUN_000da72c("mbsnrtowcs"), pcVar13 == (char *)0x0)) {
        local_448 = pcVar13;
        iVar7 = FUN_000da774();
        if (iVar7 != 0) {
          local_438 = auStack_42c;
          local_434 = local_448;
          local_430 = local_448;
          local_2c = local_448;
          local_44c = (char *)FUN_000e833c();
          local_434 = local_448;
          local_448 = (char *)(uint)DAT_001899b9;
          if (*local_444 != 0) {
            local_450 = FUN_000dbd74();
            if (local_450 == 0) {
              if (local_448 == (char *)0x0) {
                FUN_000e88fc(&local_438,0x100,local_44c,auStack_460,0,0,0,0);
              }
            }
            else {
              local_454 = (uint)*(byte *)(local_450 + 0x6d90);
              if (local_454 == 0) {
                local_458 = (char *)FUN_000dab68();
                uVar10 = local_450;
                uVar6 = FUN_000dab9c(local_450);
                *(undefined1 *)(uVar10 + 0x6d90) = 1;
                local_450 = uVar10;
                FUN_000e88fc(&local_438,0x100,local_44c,auStack_460,local_454,local_458,uVar6,
                             local_448);
                *(char *)(local_450 + 0x6d90) = (char)local_454;
              }
            }
          }
          iVar7 = FUN_000da818(&local_438);
          if (iVar7 != 0) goto LAB_0009aa6a;
        }
        uVar6 = FUN_000e833c();
        FUN_000d7bcc(uVar6,auStack_460,&local_438,iVar11,0,4,0,0);
      }
    }
    else {
      local_438 = auStack_42c;
      local_430 = (char *)0x0;
      local_434 = (char *)0x0;
      local_2c = (char *)0x0;
      local_448 = (char *)FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = (char *)0x0;
      if (*local_444 != 0) {
        iVar11 = FUN_000dbd74();
        if (iVar11 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_448,auStack_460,0,0,0,0);
          }
        }
        else {
          local_44c = (char *)(uint)*(byte *)(iVar11 + 0x6d90);
          if (local_44c == (char *)0x0) {
            local_450 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar11);
            pcVar13 = local_44c;
            *(undefined1 *)(iVar11 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_448,auStack_460,local_44c,local_450,uVar6,bVar1);
            *(char *)(iVar11 + 0x6d90) = (char)pcVar13;
          }
        }
      }
      FUN_000d7844(__src,4,&local_438);
      iVar11 = (int)*(char *)(((uint)__src >> 3) + 0x20000000);
      if (iVar11 != 0) goto LAB_0009ab70;
LAB_0009aa46:
      iVar11 = (int)*(char *)(((int)__src + 3U >> 3) + 0x20000000);
      if ((iVar11 != 0) && (iVar11 <= (int)((int)__src + 3U & 7))) goto LAB_0009ab7a;
      iVar11 = (int)*(char *)(((int)__src + 2U >> 3) + 0x20000000);
      if ((iVar11 != 0) && (iVar11 <= (int)((int)__src + 2U & 7))) goto LAB_0009ab7a;
    }
LAB_0009aa6a:
    if (__nmc != 0) {
      pcVar13 = *__src;
      local_448 = pcVar13 + __nmc;
      if (CARRY4(__nmc,(uint)pcVar13)) {
        local_438 = auStack_42c;
        local_430 = (char *)0x0;
        local_434 = (char *)0x0;
        local_2c = (char *)0x0;
        local_458 = (char *)FUN_000e833c();
        local_434 = (char *)0x0;
        local_454 = (uint)DAT_001899b9;
        if (*local_444 != 0) {
          local_44c = (char *)FUN_000dbd74();
          if (local_44c == (char *)0x0) {
            if (local_454 == 0) {
              FUN_000e88fc(&local_438,0x100,local_458,auStack_460,0,0,0,0);
            }
          }
          else {
            local_450 = (uint)(byte)local_44c[0x6d90];
            if (local_450 == 0) {
              local_45c = FUN_000dab68();
              pcVar2 = local_44c;
              uVar6 = FUN_000dab9c(local_44c);
              pcVar2[0x6d90] = '\x01';
              local_44c = pcVar2;
              FUN_000e88fc(&local_438,0x100,local_458,auStack_460,local_450,local_45c,uVar6,
                           local_454);
              local_44c[0x6d90] = (char)local_450;
            }
          }
        }
        FUN_000d7844(pcVar13,__nmc,&local_438);
      }
      if (__nmc < 0x21) {
        iVar11 = (int)*(char *)(((uint)pcVar13 >> 3) + 0x20000000);
        if ((iVar11 == 0) || ((int)((uint)pcVar13 & 7) < iVar11)) {
          iVar11 = (int)*(char *)(((uint)(local_448 + -1) >> 3) + 0x20000000);
          if ((iVar11 == 0) || ((int)((uint)(local_448 + -1) & 7) < iVar11)) {
LAB_0009aaaa:
            iVar11 = (int)*(char *)(((uint)(pcVar13 + (__nmc >> 1)) >> 3) + 0x20000000);
            if ((iVar11 == 0) || ((int)((uint)(pcVar13 + (__nmc >> 1)) & 7) < iVar11))
            goto LAB_0009aabe;
          }
        }
      }
      else if ((__nmc < 0x41) &&
              ((iVar11 = (int)*(char *)(((uint)pcVar13 >> 3) + 0x20000000), iVar11 == 0 ||
               ((int)((uint)pcVar13 & 7) < iVar11)))) {
        iVar11 = (int)*(char *)(((uint)(pcVar13 + (__nmc >> 2)) >> 3) + 0x20000000);
        if ((iVar11 == 0) || ((int)((uint)(pcVar13 + (__nmc >> 2)) & 7) < iVar11)) {
          iVar11 = (int)*(char *)(((uint)(local_448 + -1) >> 3) + 0x20000000);
          if ((iVar11 == 0) || ((int)((uint)(local_448 + -1) & 7) < iVar11)) {
            iVar11 = (int)*(char *)(((uint)(pcVar13 + (__nmc * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar11 == 0) || ((int)((uint)(pcVar13 + (__nmc * 3 >> 2)) & 7) < iVar11))
            goto LAB_0009aaaa;
          }
        }
      }
      iVar11 = __asan_region_is_poisoned(pcVar13,__nmc);
      if ((iVar11 != 0) && (pcVar13 = (char *)FUN_000da72c("mbsnrtowcs"), pcVar13 == (char *)0x0)) {
        local_448 = pcVar13;
        iVar7 = FUN_000da774();
        if (iVar7 != 0) {
          local_438 = auStack_42c;
          local_434 = local_448;
          local_430 = local_448;
          local_2c = local_448;
          local_44c = (char *)FUN_000e833c();
          local_434 = local_448;
          local_448 = (char *)(uint)DAT_001899b9;
          pcVar13 = local_44c;
          if (*local_444 != 0) {
            local_450 = FUN_000dbd74();
            if (local_450 == 0) {
              pcVar13 = local_44c;
              if (local_448 == (char *)0x0) {
                FUN_000e88fc(&local_438,0x100,local_44c,auStack_460,0,0,0,0);
                pcVar13 = local_44c;
              }
            }
            else {
              pcVar13 = (char *)(uint)*(byte *)(local_450 + 0x6d90);
              if (pcVar13 == (char *)0x0) {
                local_458 = local_44c;
                local_44c = pcVar13;
                local_454 = FUN_000dab68();
                uVar10 = local_450;
                uVar6 = FUN_000dab9c(local_450);
                *(undefined1 *)(uVar10 + 0x6d90) = 1;
                local_450 = uVar10;
                FUN_000e88fc(&local_438,0x100,local_458,auStack_460,local_44c,local_454,uVar6,
                             local_448);
                *(char *)(local_450 + 0x6d90) = (char)local_44c;
                pcVar13 = local_44c;
              }
            }
          }
          local_44c = pcVar13;
          iVar7 = FUN_000da818(&local_438);
          if (iVar7 != 0) goto LAB_0009aabe;
        }
        uVar6 = FUN_000e833c();
        FUN_000d7bcc(uVar6,auStack_460,&local_438,iVar11,0,__nmc,0,0);
      }
    }
LAB_0009aabe:
    if (__ps != (mbstate_t *)0x0) goto LAB_0009aac4;
  }
LAB_0009ab2c:
  pwVar4 = local_43c;
  sVar9 = (*DAT_0015b47c)(local_43c,__src,__nmc,local_440,__ps);
  pwVar5 = local_43c;
  if (sVar9 == 0xffffffff || (__src == (char **)0x0 || pwVar4 == (wchar_t *)0x0)) {
    return sVar9;
  }
  uVar10 = sVar9;
  if (*__src == (char *)0x0) {
    uVar10 = sVar9 + 1;
  }
  uVar12 = uVar10 * 4;
  if (CARRY4((uint)local_43c,uVar12)) {
    local_438 = auStack_42c;
    local_430 = (char *)0x0;
    local_434 = (char *)0x0;
    local_2c = (char *)0x0;
    local_450 = FUN_000e833c();
    local_434 = (char *)0x0;
    local_44c = (char *)(uint)DAT_001899b9;
    if (*local_444 != 0) {
      local_440 = FUN_000dbd74();
      if (local_440 == 0) {
        if (local_44c == (char *)0x0) {
          FUN_000e88fc(&local_438,0x100,local_450,auStack_460,0,0,0,0);
        }
      }
      else {
        local_448 = (char *)(uint)*(byte *)(local_440 + 0x6d90);
        if (local_448 == (char *)0x0) {
          local_454 = FUN_000dab68();
          sVar3 = local_440;
          uVar6 = FUN_000dab9c(local_440);
          *(undefined1 *)(sVar3 + 0x6d90) = 1;
          local_440 = sVar3;
          FUN_000e88fc(&local_438,0x100,local_450,auStack_460,local_448,local_454,uVar6,local_44c);
          *(char *)(local_440 + 0x6d90) = (char)local_448;
        }
      }
    }
    FUN_000d7844(local_43c,uVar12,&local_438);
  }
  if (uVar12 == 0) {
    return sVar9;
  }
  if (uVar12 < 0x21) {
    iVar11 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar11 != 0) && (iVar11 <= (int)((uint)local_43c & 7))) goto LAB_0009aca2;
    uVar14 = (int)pwVar5 + (uVar12 - 1);
    iVar11 = (int)*(char *)((uVar14 >> 3) + 0x20000000);
    if ((iVar11 != 0) && (iVar11 <= (int)(uVar14 & 7))) goto LAB_0009aca2;
  }
  else {
    if ((0x40 < uVar12) ||
       ((iVar11 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar11 != 0 &&
        (iVar11 <= (int)((uint)local_43c & 7))))) goto LAB_0009aca2;
    uVar14 = (int)local_43c + (uVar10 & 0x3fffffff);
    iVar11 = (int)*(char *)((uVar14 >> 3) + 0x20000000);
    if ((iVar11 != 0) && (iVar11 <= (int)(uVar14 & 7))) goto LAB_0009aca2;
    uVar14 = (int)pwVar5 + (uVar12 - 1);
    iVar11 = (int)*(char *)((uVar14 >> 3) + 0x20000000);
    if ((iVar11 != 0) && (iVar11 <= (int)(uVar14 & 7))) goto LAB_0009aca2;
    uVar14 = (int)local_43c + (uVar10 * 0xc >> 2);
    iVar11 = (int)*(char *)((uVar14 >> 3) + 0x20000000);
    if ((iVar11 != 0) && (iVar11 <= (int)(uVar14 & 7))) goto LAB_0009aca2;
  }
  uVar10 = (int)local_43c + (uVar10 & 0x3fffffff) * 2;
  iVar11 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
  if (iVar11 == 0) {
    return sVar9;
  }
  if ((int)(uVar10 & 7) < iVar11) {
    return sVar9;
  }
LAB_0009aca2:
  local_43c = (wchar_t *)__asan_region_is_poisoned(local_43c,uVar12);
  if ((local_43c != (wchar_t *)0x0) &&
     (pcVar13 = (char *)FUN_000da72c("mbsnrtowcs"), pcVar13 == (char *)0x0)) {
    iVar11 = FUN_000da774();
    if (iVar11 != 0) {
      local_438 = auStack_42c;
      local_434 = pcVar13;
      local_430 = pcVar13;
      local_2c = pcVar13;
      uVar6 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = pcVar13;
      if (*local_444 != 0) {
        iVar11 = FUN_000dbd74();
        if (iVar11 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar6,auStack_460,0,0,0,0);
          }
        }
        else if (*(char *)(iVar11 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar8 = FUN_000dab9c(iVar11);
          *(undefined1 *)(iVar11 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar6,auStack_460,0,local_440,uVar8,bVar1);
          *(undefined1 *)(iVar11 + 0x6d90) = 0;
        }
      }
      iVar11 = FUN_000da818(&local_438);
      if (iVar11 != 0) {
        return sVar9;
      }
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,auStack_460,&local_438,local_43c,1,uVar12,0,0);
  }
  return sVar9;
}
