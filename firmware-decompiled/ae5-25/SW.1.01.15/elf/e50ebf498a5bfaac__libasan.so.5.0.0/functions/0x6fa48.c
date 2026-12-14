// 功能：实现 realpath：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "realpath"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：realpath
// 地址：0x6fa48
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * realpath(char *__name,char *__resolved)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  void *__ptr;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  int *local_440;
  undefined **local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0006fa5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar8 = (char *)(*DAT_0015b2e8)();
    return pcVar8;
  }
  local_43c = &__DT_PLTGOT;
  local_440 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__name != (char *)0x0) {
    iVar4 = (*DAT_0015b100)(__name);
    uVar10 = iVar4 + 1;
    if (CARRY4((uint)__name,uVar10)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_448 = FUN_000e833c();
      local_434 = 0;
      cVar1 = local_43c[0xe9][0x11];
      if (*local_440 != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(iVar9 + 0x6d90);
          if (local_444 == 0) {
            local_44c = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar9);
            uVar2 = local_444;
            *(undefined1 *)(iVar9 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar6,cVar1);
            *(char *)(iVar9 + 0x6d90) = (char)uVar2;
          }
        }
      }
      FUN_000d7844(__name,uVar10,&local_438);
    }
    if (uVar10 != 0) {
      if (uVar10 < 0x21) {
        iVar9 = (int)*(char *)(((uint)__name >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)__name & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__name + iVar4) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__name + iVar4) & 7) < iVar9)) {
LAB_0006f4ba:
            iVar4 = (int)*(char *)(((uint)(__name + (uVar10 >> 1)) >> 3) + 0x20000000);
            if ((iVar4 == 0) || ((int)((uint)(__name + (uVar10 >> 1)) & 7) < iVar4))
            goto LAB_0006f4d4;
          }
        }
      }
      else if ((uVar10 < 0x41) &&
              ((iVar9 = (int)*(char *)(((uint)__name >> 3) + 0x20000000), iVar9 == 0 ||
               ((int)((uint)__name & 7) < iVar9)))) {
        iVar9 = (int)*(char *)(((uint)(__name + (uVar10 >> 2)) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__name + (uVar10 >> 2)) & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__name + iVar4) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__name + iVar4) & 7) < iVar9)) {
            iVar4 = (int)*(char *)(((uint)(__name + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar4 == 0) || ((int)((uint)(__name + (uVar10 * 3 >> 2)) & 7) < iVar4))
            goto LAB_0006f4ba;
          }
        }
      }
      iVar4 = __asan_region_is_poisoned(__name,uVar10);
      if ((iVar4 != 0) && (iVar9 = FUN_000da72c("realpath"), iVar9 == 0)) {
        iVar5 = FUN_000da774();
        if (iVar5 != 0) {
          local_438 = auStack_42c;
          local_434 = iVar9;
          local_430 = iVar9;
          local_2c = iVar9;
          local_444 = FUN_000e833c();
          cVar1 = local_43c[0xe9][0x11];
          local_434 = iVar9;
          if (*local_440 != 0) {
            iVar9 = FUN_000dbd74();
            if (iVar9 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
              }
            }
            else {
              local_448 = (uint)*(byte *)(iVar9 + 0x6d90);
              if (local_448 == 0) {
                local_44c = FUN_000dab68();
                uVar6 = FUN_000dab9c(iVar9);
                uVar2 = local_448;
                *(undefined1 *)(iVar9 + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,local_444,auStack_450,local_448,local_44c,uVar6,cVar1)
                ;
                *(char *)(iVar9 + 0x6d90) = (char)uVar2;
              }
            }
          }
          iVar9 = FUN_000da818(&local_438);
          if (iVar9 != 0) goto LAB_0006f4d4;
        }
        uVar6 = FUN_000e833c();
        FUN_000d7bcc(uVar6,auStack_450,&local_438,iVar4,0,uVar10,0,0);
      }
    }
  }
LAB_0006f4d4:
  if (__resolved == (char *)0x0) {
    __ptr = malloc(*(int *)local_43c[0x5c9] + 1);
    pcVar8 = (char *)(*DAT_0015b2e8)(__name,__ptr);
    if (__ptr != (void *)0x0 && pcVar8 == (char *)0x0) {
      free(__ptr);
      return (char *)0x0;
    }
  }
  else {
    pcVar8 = (char *)(*DAT_0015b2e8)(__name,__resolved);
  }
  if (pcVar8 == (char *)0x0) {
    return (char *)0x0;
  }
  iVar4 = (*DAT_0015b100)(pcVar8);
  uVar10 = iVar4 + 1;
  if (CARRY4((uint)pcVar8,uVar10)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_43c[0xe9][0x11];
    if (*local_440 != 0) {
      iVar9 = FUN_000dbd74();
      if (iVar9 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar9 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar9);
          uVar2 = local_444;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar6,cVar1);
          *(char *)(iVar9 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(pcVar8,uVar10,&local_438);
  }
  if (uVar10 == 0) {
    return pcVar8;
  }
  if (uVar10 < 0x21) {
    iVar9 = (int)*(char *)(((uint)pcVar8 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)pcVar8 & 7))) goto LAB_0006f6ac;
    iVar9 = (int)*(char *)(((uint)(pcVar8 + iVar4) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pcVar8 + iVar4) & 7))) goto LAB_0006f6ac;
  }
  else {
    if ((0x40 < uVar10) ||
       ((iVar9 = (int)*(char *)(((uint)pcVar8 >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)((uint)pcVar8 & 7))))) goto LAB_0006f6ac;
    iVar9 = (int)*(char *)(((uint)(pcVar8 + (uVar10 >> 2)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pcVar8 + (uVar10 >> 2)) & 7))) goto LAB_0006f6ac;
    iVar9 = (int)*(char *)(((uint)(pcVar8 + iVar4) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pcVar8 + iVar4) & 7))) goto LAB_0006f6ac;
    iVar4 = (int)*(char *)(((uint)(pcVar8 + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)((uint)(pcVar8 + (uVar10 * 3 >> 2)) & 7))) goto LAB_0006f6ac;
  }
  iVar4 = (int)*(char *)(((uint)(pcVar8 + (uVar10 >> 1)) >> 3) + 0x20000000);
  if (iVar4 == 0) {
    return pcVar8;
  }
  if ((int)((uint)(pcVar8 + (uVar10 >> 1)) & 7) < iVar4) {
    return pcVar8;
  }
LAB_0006f6ac:
  iVar4 = __asan_region_is_poisoned(pcVar8,uVar10);
  if ((iVar4 != 0) && (iVar9 = FUN_000da72c("realpath"), iVar9 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar9;
      local_430 = iVar9;
      local_2c = iVar9;
      uVar6 = FUN_000e833c();
      cVar1 = local_43c[0xe9][0x11];
      local_434 = iVar9;
      if (*local_440 != 0) {
        local_43c = (undefined **)FUN_000dbd74();
        if (local_43c == (undefined **)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar6,auStack_450,0,0,0,0);
          }
        }
        else {
          local_440 = (int *)(uint)*(byte *)(local_43c + 0x1b64);
          if (local_440 == (int *)0x0) {
            local_444 = FUN_000dab68();
            uVar7 = FUN_000dab9c(local_43c);
            piVar3 = local_440;
            *(undefined1 *)(local_43c + 0x1b64) = 1;
            FUN_000e88fc(&local_438,0x100,uVar6,auStack_450,local_440,local_444,uVar7,cVar1);
            *(char *)(local_43c + 0x1b64) = (char)piVar3;
          }
        }
      }
      iVar9 = FUN_000da818(&local_438);
      if (iVar9 != 0) {
        return pcVar8;
      }
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,auStack_450,&local_438,iVar4,1,uVar10,0,0);
  }
  return pcVar8;
}
