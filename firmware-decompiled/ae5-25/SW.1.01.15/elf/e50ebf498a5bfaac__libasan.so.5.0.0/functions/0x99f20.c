// 功能：实现 wcsnrtombs：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "wcsnrtombs"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：wcsnrtombs
// 地址：0x99f20
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

size_t wcsnrtombs(char *__dst,wchar_t **__src,size_t __nwc,size_t __len,mbstate_t *__ps)

{
  byte bVar1;
  size_t sVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  size_t sVar8;
  uint uVar9;
  int iVar10;
  wchar_t *pwVar11;
  char *pcVar12;
  undefined1 auStack_460 [4];
  undefined4 local_45c;
  uint local_458;
  uint local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  int *local_444;
  size_t local_440;
  char *local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00099f3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar8 = (*DAT_0015b474)();
    return sVar8;
  }
  local_444 = &DAT_0015e9ec;
  local_440 = __len;
  local_43c = __dst;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__src == (wchar_t **)0x0) {
    if (__ps == (mbstate_t *)0x0) {
      sVar8 = (*DAT_0015b474)(local_43c,0,__nwc,local_440,0);
      return sVar8;
    }
LAB_000994ac:
    uVar9 = DAT_00132198;
    local_448 = (int)&(__ps->__value).__wch + (DAT_00132198 - 4);
    if (CARRY4((uint)__ps,DAT_00132198)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_458 = FUN_000e833c();
      local_434 = 0;
      local_454 = (uint)DAT_001899b9;
      if (*local_444 != 0) {
        local_44c = FUN_000dbd74();
        if (local_44c == 0) {
          if (local_454 == 0) {
            FUN_000e88fc(&local_438,0x100,local_458,auStack_460,0,0,0,0);
          }
        }
        else {
          local_450 = (uint)*(byte *)(local_44c + 0x6d90);
          if (local_450 == 0) {
            local_45c = FUN_000dab68();
            uVar4 = local_44c;
            uVar5 = FUN_000dab9c(local_44c);
            *(undefined1 *)(uVar4 + 0x6d90) = 1;
            local_44c = uVar4;
            FUN_000e88fc(&local_438,0x100,local_458,auStack_460,local_450,local_45c,uVar5,local_454)
            ;
            *(char *)(local_44c + 0x6d90) = (char)local_450;
          }
        }
      }
      FUN_000d7844(__ps,uVar9,&local_438);
    }
    if (uVar9 != 0) {
      if (uVar9 < 0x21) {
        iVar10 = (int)*(char *)(((uint)__ps >> 3) + 0x20000000);
        if ((iVar10 == 0) || ((int)((uint)__ps & 7) < iVar10)) {
          iVar10 = (int)*(char *)((local_448 - 1 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(local_448 - 1 & 7) < iVar10)) {
LAB_000994fa:
            uVar4 = (int)&(__ps->__value).__wch + ((uVar9 >> 1) - 4);
            iVar10 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)(uVar4 & 7) < iVar10)) goto LAB_00099514;
          }
        }
      }
      else if ((uVar9 < 0x41) &&
              ((iVar10 = (int)*(char *)(((uint)__ps >> 3) + 0x20000000), iVar10 == 0 ||
               ((int)((uint)__ps & 7) < iVar10)))) {
        uVar4 = (int)&(__ps->__value).__wch + ((uVar9 >> 2) - 4);
        iVar10 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
        if ((iVar10 == 0) || ((int)(uVar4 & 7) < iVar10)) {
          iVar10 = (int)*(char *)((local_448 - 1 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(local_448 - 1 & 7) < iVar10)) {
            uVar4 = (int)&(__ps->__value).__wch + ((uVar9 * 3 >> 2) - 4);
            iVar10 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)(uVar4 & 7) < iVar10)) goto LAB_000994fa;
          }
        }
      }
      local_448 = __asan_region_is_poisoned(__ps,uVar9);
      if ((local_448 != 0) && (uVar4 = FUN_000da72c("wcsnrtombs"), uVar4 == 0)) {
        local_44c = uVar4;
        iVar10 = FUN_000da774();
        if (iVar10 != 0) {
          local_438 = auStack_42c;
          local_434 = local_44c;
          local_430 = local_44c;
          local_2c = local_44c;
          local_450 = FUN_000e833c();
          local_434 = local_44c;
          local_44c = (uint)DAT_001899b9;
          if (*local_444 != 0) {
            local_454 = FUN_000dbd74();
            if (local_454 == 0) {
              if (local_44c == 0) {
                FUN_000e88fc(&local_438,0x100,local_450,auStack_460,0,0,0,0);
              }
            }
            else {
              local_458 = (uint)*(byte *)(local_454 + 0x6d90);
              if (local_458 == 0) {
                local_45c = FUN_000dab68();
                uVar4 = local_454;
                uVar5 = FUN_000dab9c(local_454);
                *(undefined1 *)(uVar4 + 0x6d90) = 1;
                local_454 = uVar4;
                FUN_000e88fc(&local_438,0x100,local_450,auStack_460,local_458,local_45c,uVar5,
                             local_44c);
                *(char *)(local_454 + 0x6d90) = (char)local_458;
              }
            }
          }
          iVar10 = FUN_000da818(&local_438);
          if (iVar10 != 0) goto LAB_00099514;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,auStack_460,&local_438,local_448,0,uVar9,0,0);
      }
    }
  }
  else {
    if (__src < (wchar_t **)0xfffffffc) {
      iVar10 = (int)*(char *)(((uint)__src >> 3) + 0x20000000);
      if (iVar10 == 0) goto LAB_0009942e;
LAB_00099558:
      if ((int)((uint)__src & 7) < iVar10) goto LAB_0009942e;
LAB_00099562:
      iVar10 = __asan_region_is_poisoned(__src,4);
      if ((iVar10 != 0) && (uVar9 = FUN_000da72c("wcsnrtombs"), uVar9 == 0)) {
        local_448 = uVar9;
        iVar6 = FUN_000da774();
        if (iVar6 != 0) {
          local_438 = auStack_42c;
          local_434 = local_448;
          local_430 = local_448;
          local_2c = local_448;
          local_44c = FUN_000e833c();
          local_434 = local_448;
          local_448 = (uint)DAT_001899b9;
          if (*local_444 != 0) {
            local_450 = FUN_000dbd74();
            if (local_450 == 0) {
              if (local_448 == 0) {
                FUN_000e88fc(&local_438,0x100,local_44c,auStack_460,0,0,0,0);
              }
            }
            else {
              local_454 = (uint)*(byte *)(local_450 + 0x6d90);
              if (local_454 == 0) {
                local_458 = FUN_000dab68();
                uVar9 = local_450;
                uVar5 = FUN_000dab9c(local_450);
                *(undefined1 *)(uVar9 + 0x6d90) = 1;
                local_450 = uVar9;
                FUN_000e88fc(&local_438,0x100,local_44c,auStack_460,local_454,local_458,uVar5,
                             local_448);
                *(char *)(local_450 + 0x6d90) = (char)local_454;
              }
            }
          }
          iVar6 = FUN_000da818(&local_438);
          if (iVar6 != 0) goto LAB_00099452;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,auStack_460,&local_438,iVar10,0,4,0,0);
      }
    }
    else {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_448 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = 0;
      if (*local_444 != 0) {
        iVar10 = FUN_000dbd74();
        if (iVar10 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_448,auStack_460,0,0,0,0);
          }
        }
        else {
          local_44c = (uint)*(byte *)(iVar10 + 0x6d90);
          if (local_44c == 0) {
            local_450 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar10);
            uVar9 = local_44c;
            *(undefined1 *)(iVar10 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_448,auStack_460,local_44c,local_450,uVar5,bVar1);
            *(char *)(iVar10 + 0x6d90) = (char)uVar9;
          }
        }
      }
      FUN_000d7844(__src,4,&local_438);
      iVar10 = (int)*(char *)(((uint)__src >> 3) + 0x20000000);
      if (iVar10 != 0) goto LAB_00099558;
LAB_0009942e:
      iVar10 = (int)*(char *)(((int)__src + 3U >> 3) + 0x20000000);
      if ((iVar10 != 0) && (iVar10 <= (int)((int)__src + 3U & 7))) goto LAB_00099562;
      iVar10 = (int)*(char *)(((int)__src + 2U >> 3) + 0x20000000);
      if ((iVar10 != 0) && (iVar10 <= (int)((int)__src + 2U & 7))) goto LAB_00099562;
    }
LAB_00099452:
    if (__nwc != 0) {
      pwVar11 = *__src;
      local_448 = __nwc + (int)pwVar11;
      if (CARRY4(__nwc,(uint)pwVar11)) {
        local_438 = auStack_42c;
        local_430 = 0;
        local_434 = 0;
        local_2c = 0;
        local_458 = FUN_000e833c();
        local_434 = 0;
        local_454 = (uint)DAT_001899b9;
        if (*local_444 != 0) {
          local_44c = FUN_000dbd74();
          if (local_44c == 0) {
            if (local_454 == 0) {
              FUN_000e88fc(&local_438,0x100,local_458,auStack_460,0,0,0,0);
            }
          }
          else {
            local_450 = (uint)*(byte *)(local_44c + 0x6d90);
            if (local_450 == 0) {
              local_45c = FUN_000dab68();
              uVar9 = local_44c;
              uVar5 = FUN_000dab9c(local_44c);
              *(undefined1 *)(uVar9 + 0x6d90) = 1;
              local_44c = uVar9;
              FUN_000e88fc(&local_438,0x100,local_458,auStack_460,local_450,local_45c,uVar5,
                           local_454);
              *(char *)(local_44c + 0x6d90) = (char)local_450;
            }
          }
        }
        FUN_000d7844(pwVar11,__nwc,&local_438);
      }
      if (__nwc < 0x21) {
        iVar10 = (int)*(char *)(((uint)pwVar11 >> 3) + 0x20000000);
        if ((iVar10 == 0) || ((int)((uint)pwVar11 & 7) < iVar10)) {
          iVar10 = (int)*(char *)((local_448 - 1 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(local_448 - 1 & 7) < iVar10)) {
LAB_00099492:
            uVar9 = (int)pwVar11 + (__nwc >> 1);
            iVar10 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)(uVar9 & 7) < iVar10)) goto LAB_000994a6;
          }
        }
      }
      else if ((__nwc < 0x41) &&
              ((iVar10 = (int)*(char *)(((uint)pwVar11 >> 3) + 0x20000000), iVar10 == 0 ||
               ((int)((uint)pwVar11 & 7) < iVar10)))) {
        uVar9 = (int)pwVar11 + (__nwc >> 2);
        iVar10 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar10 == 0) || ((int)(uVar9 & 7) < iVar10)) {
          iVar10 = (int)*(char *)((local_448 - 1 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(local_448 - 1 & 7) < iVar10)) {
            uVar9 = (int)pwVar11 + (__nwc * 3 >> 2);
            iVar10 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)(uVar9 & 7) < iVar10)) goto LAB_00099492;
          }
        }
      }
      iVar10 = __asan_region_is_poisoned(pwVar11,__nwc);
      if ((iVar10 != 0) && (uVar9 = FUN_000da72c("wcsnrtombs"), uVar9 == 0)) {
        local_448 = uVar9;
        iVar6 = FUN_000da774();
        if (iVar6 != 0) {
          local_438 = auStack_42c;
          local_434 = local_448;
          local_430 = local_448;
          local_2c = local_448;
          local_44c = FUN_000e833c();
          local_434 = local_448;
          local_448 = (uint)DAT_001899b9;
          uVar9 = local_44c;
          if (*local_444 != 0) {
            local_450 = FUN_000dbd74();
            if (local_450 == 0) {
              uVar9 = local_44c;
              if (local_448 == 0) {
                FUN_000e88fc(&local_438,0x100,local_44c,auStack_460,0,0,0,0);
                uVar9 = local_44c;
              }
            }
            else {
              uVar9 = (uint)*(byte *)(local_450 + 0x6d90);
              if (uVar9 == 0) {
                local_458 = local_44c;
                local_44c = uVar9;
                local_454 = FUN_000dab68();
                uVar9 = local_450;
                uVar5 = FUN_000dab9c(local_450);
                *(undefined1 *)(uVar9 + 0x6d90) = 1;
                local_450 = uVar9;
                FUN_000e88fc(&local_438,0x100,local_458,auStack_460,local_44c,local_454,uVar5,
                             local_448);
                *(char *)(local_450 + 0x6d90) = (char)local_44c;
                uVar9 = local_44c;
              }
            }
          }
          local_44c = uVar9;
          iVar6 = FUN_000da818(&local_438);
          if (iVar6 != 0) goto LAB_000994a6;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,auStack_460,&local_438,iVar10,0,__nwc,0,0);
      }
    }
LAB_000994a6:
    if (__ps != (mbstate_t *)0x0) goto LAB_000994ac;
  }
LAB_00099514:
  pcVar3 = local_43c;
  sVar8 = (*DAT_0015b474)(local_43c,__src,__nwc,local_440,__ps);
  pcVar12 = local_43c;
  if (sVar8 == 0xffffffff || (__src == (wchar_t **)0x0 || pcVar3 == (char *)0x0)) {
    return sVar8;
  }
  uVar9 = sVar8;
  if (*__src == (wchar_t *)0x0) {
    uVar9 = sVar8 + 1;
  }
  if (CARRY4(uVar9,(uint)local_43c)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_444 != 0) {
      iVar10 = FUN_000dbd74();
      if (iVar10 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_460,0,0,0,0);
        }
      }
      else {
        local_440 = (size_t)*(byte *)(iVar10 + 0x6d90);
        if (local_440 == 0) {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar10);
          sVar2 = local_440;
          *(undefined1 *)(iVar10 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_460,local_440,local_44c,uVar5,bVar1);
          *(char *)(iVar10 + 0x6d90) = (char)sVar2;
        }
      }
    }
    FUN_000d7844(local_43c,uVar9,&local_438);
  }
  if (uVar9 == 0) {
    return sVar8;
  }
  if (uVar9 < 0x21) {
    iVar10 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)local_43c & 7))) goto LAB_00099684;
    pcVar12 = pcVar12 + (uVar9 - 1);
    iVar10 = (int)*(char *)(((uint)pcVar12 >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)pcVar12 & 7))) goto LAB_00099684;
  }
  else {
    if ((0x40 < uVar9) ||
       ((iVar10 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar10 != 0 &&
        (iVar10 <= (int)((uint)local_43c & 7))))) goto LAB_00099684;
    iVar10 = (int)*(char *)(((uint)(local_43c + (uVar9 >> 2)) >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)(local_43c + (uVar9 >> 2)) & 7))) goto LAB_00099684;
    pcVar12 = pcVar12 + (uVar9 - 1);
    iVar10 = (int)*(char *)(((uint)pcVar12 >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)pcVar12 & 7))) goto LAB_00099684;
    iVar10 = (int)*(char *)(((uint)(local_43c + (uVar9 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)(local_43c + (uVar9 * 3 >> 2)) & 7)))
    goto LAB_00099684;
  }
  iVar10 = (int)*(char *)(((uint)(local_43c + (uVar9 >> 1)) >> 3) + 0x20000000);
  if (iVar10 == 0) {
    return sVar8;
  }
  if ((int)((uint)(local_43c + (uVar9 >> 1)) & 7) < iVar10) {
    return sVar8;
  }
LAB_00099684:
  local_43c = (char *)__asan_region_is_poisoned(local_43c,uVar9);
  if ((local_43c != (char *)0x0) && (uVar4 = FUN_000da72c("wcsnrtombs"), uVar4 == 0)) {
    iVar10 = FUN_000da774();
    if (iVar10 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar4;
      local_430 = uVar4;
      local_2c = uVar4;
      uVar5 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = uVar4;
      if (*local_444 != 0) {
        iVar10 = FUN_000dbd74();
        if (iVar10 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar5,auStack_460,0,0,0,0);
          }
        }
        else if (*(char *)(iVar10 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar10);
          *(undefined1 *)(iVar10 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,auStack_460,0,local_440,uVar7,bVar1);
          *(undefined1 *)(iVar10 + 0x6d90) = 0;
        }
      }
      iVar10 = FUN_000da818(&local_438);
      if (iVar10 != 0) {
        return sVar8;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_460,&local_438,local_43c,1,uVar9,0,0);
  }
  return sVar8;
}
