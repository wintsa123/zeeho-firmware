// 功能：实现 mbsrtowcs：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "mbsrtowcs"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：mbsrtowcs
// 地址：0x918b4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

size_t mbsrtowcs(wchar_t *__dst,char **__src,size_t __len,mbstate_t *__ps)

{
  byte bVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  size_t sVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 local_458;
  uint local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  int *local_440;
  wchar_t *local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000918ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar7 = (*DAT_0015b434)();
    return sVar7;
  }
  local_440 = &DAT_0015e9ec;
  local_43c = __dst;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__src == (char **)0x0) {
    if (__ps == (mbstate_t *)0x0) {
      sVar7 = (*DAT_0015b434)(local_43c,0,__len,0);
      return sVar7;
    }
LAB_000910be:
    uVar8 = DAT_00132198;
    local_444 = (int)&(__ps->__value).__wch + (DAT_00132198 - 4);
    if (CARRY4((uint)__ps,DAT_00132198)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_454 = FUN_000e833c();
      local_434 = 0;
      local_450 = (uint)DAT_001899b9;
      if (*local_440 != 0) {
        local_448 = FUN_000dbd74();
        if (local_448 == 0) {
          if (local_450 == 0) {
            FUN_000e88fc(&local_438,0x100,local_454,&local_458,0,0,0,0);
          }
        }
        else {
          local_44c = (uint)*(byte *)(local_448 + 0x6d90);
          if (local_44c == 0) {
            local_458 = FUN_000dab68();
            uVar10 = local_448;
            uVar5 = FUN_000dab9c(local_448);
            *(undefined1 *)(uVar10 + 0x6d90) = 1;
            local_448 = uVar10;
            FUN_000e88fc(&local_438,0x100,local_454,&local_458,local_44c,local_458,uVar5,local_450);
            *(char *)(local_448 + 0x6d90) = (char)local_44c;
          }
        }
      }
      FUN_000d7844(__ps,uVar8,&local_438);
    }
    if (uVar8 != 0) {
      if (uVar8 < 0x21) {
        iVar9 = (int)*(char *)(((uint)__ps >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)__ps & 7) < iVar9)) {
          iVar9 = (int)*(char *)((local_444 - 1 >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)(local_444 - 1 & 7) < iVar9)) {
LAB_0009110a:
            uVar10 = (int)&(__ps->__value).__wch + ((uVar8 >> 1) - 4);
            iVar9 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
            if ((iVar9 == 0) || ((int)(uVar10 & 7) < iVar9)) goto LAB_00091124;
          }
        }
      }
      else if ((uVar8 < 0x41) &&
              ((iVar9 = (int)*(char *)(((uint)__ps >> 3) + 0x20000000), iVar9 == 0 ||
               ((int)((uint)__ps & 7) < iVar9)))) {
        uVar10 = (int)&(__ps->__value).__wch + ((uVar8 >> 2) - 4);
        iVar9 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)(uVar10 & 7) < iVar9)) {
          iVar9 = (int)*(char *)((local_444 - 1 >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)(local_444 - 1 & 7) < iVar9)) {
            uVar10 = (int)&(__ps->__value).__wch + ((uVar8 * 3 >> 2) - 4);
            iVar9 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
            if ((iVar9 == 0) || ((int)(uVar10 & 7) < iVar9)) goto LAB_0009110a;
          }
        }
      }
      local_444 = __asan_region_is_poisoned(__ps,uVar8);
      if ((local_444 != 0) && (uVar10 = FUN_000da72c("mbsrtowcs"), uVar10 == 0)) {
        local_448 = uVar10;
        iVar9 = FUN_000da774();
        if (iVar9 != 0) {
          local_438 = auStack_42c;
          local_434 = local_448;
          local_430 = local_448;
          local_2c = local_448;
          local_44c = FUN_000e833c();
          local_434 = local_448;
          local_448 = (uint)DAT_001899b9;
          if (*local_440 != 0) {
            local_450 = FUN_000dbd74();
            if (local_450 == 0) {
              if (local_448 == 0) {
                FUN_000e88fc(&local_438,0x100,local_44c,&local_458,0,0,0,0);
              }
            }
            else {
              local_454 = (uint)*(byte *)(local_450 + 0x6d90);
              if (local_454 == 0) {
                local_458 = FUN_000dab68();
                uVar10 = local_450;
                uVar5 = FUN_000dab9c(local_450);
                *(undefined1 *)(uVar10 + 0x6d90) = 1;
                local_450 = uVar10;
                FUN_000e88fc(&local_438,0x100,local_44c,&local_458,local_454,local_458,uVar5,
                             local_448);
                *(char *)(local_450 + 0x6d90) = (char)local_454;
              }
            }
          }
          iVar9 = FUN_000da818(&local_438);
          if (iVar9 != 0) goto LAB_00091124;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,&local_458,&local_438,local_444,0,uVar8,0,0);
      }
    }
  }
  else {
    if (__src < (char **)0xfffffffc) {
      iVar9 = (int)*(char *)(((uint)__src >> 3) + 0x20000000);
      if (iVar9 == 0) goto LAB_00091098;
LAB_00091164:
      if ((int)((uint)__src & 7) < iVar9) goto LAB_00091098;
LAB_0009116c:
      iVar9 = __asan_region_is_poisoned(__src,4);
      if ((iVar9 != 0) && (uVar8 = FUN_000da72c("mbsrtowcs"), uVar8 == 0)) {
        local_444 = uVar8;
        iVar4 = FUN_000da774();
        if (iVar4 != 0) {
          local_438 = auStack_42c;
          local_434 = local_444;
          local_430 = local_444;
          local_2c = local_444;
          local_448 = FUN_000e833c();
          local_434 = local_444;
          local_444 = (uint)DAT_001899b9;
          if (*local_440 != 0) {
            local_44c = FUN_000dbd74();
            if (local_44c == 0) {
              if (local_444 == 0) {
                FUN_000e88fc(&local_438,0x100,local_448,&local_458,0,0,0,0);
              }
            }
            else {
              local_450 = (uint)*(byte *)(local_44c + 0x6d90);
              if (local_450 == 0) {
                local_454 = FUN_000dab68();
                uVar8 = local_44c;
                uVar5 = FUN_000dab9c(local_44c);
                *(undefined1 *)(uVar8 + 0x6d90) = 1;
                local_44c = uVar8;
                FUN_000e88fc(&local_438,0x100,local_448,&local_458,local_450,local_454,uVar5,
                             local_444);
                *(char *)(local_44c + 0x6d90) = (char)local_450;
              }
            }
          }
          iVar4 = FUN_000da818(&local_438);
          if (iVar4 != 0) goto LAB_000910bc;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,&local_458,&local_438,iVar9,0,4,0,0);
      }
    }
    else {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_444 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = 0;
      if (*local_440 != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_444,&local_458,0,0,0,0);
          }
        }
        else {
          local_448 = (uint)*(byte *)(iVar9 + 0x6d90);
          if (local_448 == 0) {
            local_44c = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar9);
            uVar8 = local_448;
            *(undefined1 *)(iVar9 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_444,&local_458,local_448,local_44c,uVar5,bVar1);
            *(char *)(iVar9 + 0x6d90) = (char)uVar8;
          }
        }
      }
      FUN_000d7844(__src,4,&local_438);
      iVar9 = (int)*(char *)(((uint)__src >> 3) + 0x20000000);
      if (iVar9 != 0) goto LAB_00091164;
LAB_00091098:
      iVar9 = (int)*(char *)(((int)__src + 3U >> 3) + 0x20000000);
      if ((iVar9 != 0) && (iVar9 <= (int)((int)__src + 3U & 7))) goto LAB_0009116c;
      iVar9 = (int)*(char *)(((int)__src + 2U >> 3) + 0x20000000);
      if ((iVar9 != 0) && (iVar9 <= (int)((int)__src + 2U & 7))) goto LAB_0009116c;
    }
LAB_000910bc:
    if (__ps != (mbstate_t *)0x0) goto LAB_000910be;
  }
LAB_00091124:
  pwVar2 = local_43c;
  sVar7 = (*DAT_0015b434)(local_43c,__src,__len,__ps);
  pwVar3 = local_43c;
  if (sVar7 == 0xffffffff || (__src == (char **)0x0 || pwVar2 == (wchar_t *)0x0)) {
    return sVar7;
  }
  uVar8 = sVar7;
  if (*__src == (char *)0x0) {
    uVar8 = sVar7 + 1;
  }
  uVar10 = uVar8 * 4;
  if (CARRY4((uint)local_43c,uVar10)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_450 = FUN_000e833c();
    local_434 = 0;
    local_44c = (uint)DAT_001899b9;
    if (*local_440 != 0) {
      local_444 = FUN_000dbd74();
      if (local_444 == 0) {
        if (local_44c == 0) {
          FUN_000e88fc(&local_438,0x100,local_450,&local_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(local_444 + 0x6d90);
        if (local_448 == 0) {
          local_454 = FUN_000dab68();
          uVar11 = local_444;
          uVar5 = FUN_000dab9c(local_444);
          *(undefined1 *)(uVar11 + 0x6d90) = 1;
          local_444 = uVar11;
          FUN_000e88fc(&local_438,0x100,local_450,&local_458,local_448,local_454,uVar5,local_44c);
          *(char *)(local_444 + 0x6d90) = (char)local_448;
        }
      }
    }
    FUN_000d7844(local_43c,uVar10,&local_438);
  }
  if (uVar10 == 0) {
    return sVar7;
  }
  if (uVar10 < 0x21) {
    iVar9 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)local_43c & 7))) goto LAB_00091290;
    uVar11 = (int)pwVar3 + (uVar10 - 1);
    iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar11 & 7))) goto LAB_00091290;
  }
  else {
    if ((0x40 < uVar10) ||
       ((iVar9 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)((uint)local_43c & 7))))) goto LAB_00091290;
    uVar11 = (int)local_43c + (uVar8 & 0x3fffffff);
    iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar11 & 7))) goto LAB_00091290;
    uVar11 = (int)pwVar3 + (uVar10 - 1);
    iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar11 & 7))) goto LAB_00091290;
    uVar11 = (int)local_43c + (uVar8 * 0xc >> 2);
    iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar11 & 7))) goto LAB_00091290;
  }
  uVar8 = (int)local_43c + (uVar8 & 0x3fffffff) * 2;
  iVar9 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
  if (iVar9 == 0) {
    return sVar7;
  }
  if ((int)(uVar8 & 7) < iVar9) {
    return sVar7;
  }
LAB_00091290:
  local_43c = (wchar_t *)__asan_region_is_poisoned(local_43c,uVar10);
  if ((local_43c != (wchar_t *)0x0) && (uVar8 = FUN_000da72c("mbsrtowcs"), uVar8 == 0)) {
    iVar9 = FUN_000da774();
    if (iVar9 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar8;
      local_430 = uVar8;
      local_2c = uVar8;
      uVar5 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = uVar8;
      if (*local_440 != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar9 + 0x6d90) == '\0') {
          local_440 = (int *)FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar9);
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,&local_458,0,local_440,uVar6,bVar1);
          *(undefined1 *)(iVar9 + 0x6d90) = 0;
        }
      }
      iVar9 = FUN_000da818(&local_438);
      if (iVar9 != 0) {
        return sVar7;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_458,&local_438,local_43c,1,uVar10,0,0);
  }
  return sVar7;
}
