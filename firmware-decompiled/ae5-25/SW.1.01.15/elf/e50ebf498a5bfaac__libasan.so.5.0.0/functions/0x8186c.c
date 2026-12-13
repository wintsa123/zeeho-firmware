// 功能：复制字符串。
// 名称：strcpy
// 地址：0x8186c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * strcpy(char *__dest,char *__src)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint uVar11;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  int *local_440;
  char *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00081880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar10 = (char *)(*DAT_0015b39c)();
    return pcVar10;
  }
  local_440 = &DAT_0015e9ec;
  local_43c = __dest;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (DAT_0015ae5d == '\0') goto LAB_0008132c;
  iVar4 = (*DAT_0015b100)(__src);
  uVar11 = iVar4 + 1;
  if ((__src < local_43c + uVar11) && (local_43c < __src + uVar11)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar5 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar6 + 0x6d90);
        if (local_444 == 0) {
          local_448 = FUN_000dab68();
          uVar9 = FUN_000dab9c(iVar6);
          uVar2 = local_444;
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,local_444,local_448,uVar9,bVar1);
          *(char *)(iVar6 + 0x6d90) = (char)uVar2;
        }
      }
    }
    iVar6 = FUN_000da72c("strcpy");
    if ((iVar6 == 0) &&
       ((iVar6 = FUN_000da774(), iVar6 == 0 || (iVar6 = FUN_000da818(&local_438), iVar6 == 0)))) {
      FUN_000d7730("strcpy",local_43c,uVar11,__src,uVar11,&local_438);
    }
  }
  if (CARRY4(uVar11,(uint)__src)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar6 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar6);
          uVar2 = local_444;
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar5,bVar1);
          *(char *)(iVar6 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__src,uVar11,&local_438);
  }
  if (uVar11 == 0) goto LAB_0008132c;
  if (uVar11 < 0x21) {
    iVar6 = (int)*(char *)(((uint)__src >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)__src & 7))) goto LAB_000813a2;
    iVar6 = (int)*(char *)(((uint)(__src + iVar4) >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)(__src + iVar4) & 7))) goto LAB_000813a2;
LAB_000812a8:
    iVar6 = (int)*(char *)(((uint)(__src + (uVar11 >> 1)) >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)(__src + (uVar11 >> 1)) & 7))) goto LAB_000813a2;
  }
  else {
    if ((uVar11 < 0x41) &&
       ((iVar6 = (int)*(char *)(((uint)__src >> 3) + 0x20000000), iVar6 == 0 ||
        ((int)((uint)__src & 7) < iVar6)))) {
      iVar6 = (int)*(char *)(((uint)(__src + (uVar11 >> 2)) >> 3) + 0x20000000);
      if ((iVar6 == 0) || ((int)((uint)(__src + (uVar11 >> 2)) & 7) < iVar6)) {
        iVar6 = (int)*(char *)(((uint)(__src + iVar4) >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)((uint)(__src + iVar4) & 7) < iVar6)) {
          iVar6 = (int)*(char *)(((uint)(__src + (uVar11 * 3 >> 2)) >> 3) + 0x20000000);
          if ((iVar6 == 0) || ((int)((uint)(__src + (uVar11 * 3 >> 2)) & 7) < iVar6))
          goto LAB_000812a8;
        }
      }
    }
LAB_000813a2:
    iVar6 = __asan_region_is_poisoned(__src,uVar11);
    if ((iVar6 != 0) && (iVar8 = FUN_000da72c("strcpy"), iVar8 == 0)) {
      iVar7 = FUN_000da774();
      if (iVar7 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar8;
        local_430 = iVar8;
        local_2c = iVar8;
        uVar5 = FUN_000e833c();
        local_444 = (uint)DAT_001899b9;
        local_434 = iVar8;
        if (*local_440 != 0) {
          iVar8 = FUN_000dbd74();
          if (iVar8 == 0) {
            if (local_444 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,0,0,0,0);
            }
          }
          else {
            local_448 = (uint)*(byte *)(iVar8 + 0x6d90);
            if (local_448 == 0) {
              local_44c = FUN_000dab68();
              uVar9 = FUN_000dab9c(iVar8);
              uVar2 = local_448;
              *(undefined1 *)(iVar8 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,local_448,local_44c,uVar9,local_444);
              *(char *)(iVar8 + 0x6d90) = (char)uVar2;
            }
          }
        }
        iVar8 = FUN_000da818(&local_438);
        if (iVar8 != 0) goto LAB_000812bc;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,auStack_450,&local_438,iVar6,0,uVar11,0,0);
    }
  }
LAB_000812bc:
  pcVar10 = local_43c;
  if (CARRY4(uVar11,(uint)local_43c)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar6 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar6);
          uVar2 = local_444;
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar5,bVar1);
          *(char *)(iVar6 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(local_43c,uVar11,&local_438);
  }
  if (uVar11 < 0x21) {
    iVar6 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)((uint)local_43c & 7) < iVar6)) {
      pcVar10 = pcVar10 + iVar4;
      iVar4 = (int)*(char *)(((uint)pcVar10 >> 3) + 0x20000000);
      if ((iVar4 == 0) || ((int)((uint)pcVar10 & 7) < iVar4)) {
LAB_000812f4:
        iVar4 = (int)*(char *)(((uint)(local_43c + (uVar11 >> 1)) >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)((uint)(local_43c + (uVar11 >> 1)) & 7) < iVar4))
        goto LAB_0008132c;
      }
    }
  }
  else if ((uVar11 < 0x41) &&
          ((iVar6 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar6 == 0 ||
           ((int)((uint)local_43c & 7) < iVar6)))) {
    iVar6 = (int)*(char *)(((uint)(local_43c + (uVar11 >> 2)) >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)((uint)(local_43c + (uVar11 >> 2)) & 7) < iVar6)) {
      pcVar10 = pcVar10 + iVar4;
      iVar4 = (int)*(char *)(((uint)pcVar10 >> 3) + 0x20000000);
      if ((iVar4 == 0) || ((int)((uint)pcVar10 & 7) < iVar4)) {
        iVar4 = (int)*(char *)(((uint)(local_43c + (uVar11 * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)((uint)(local_43c + (uVar11 * 3 >> 2)) & 7) < iVar4))
        goto LAB_000812f4;
      }
    }
  }
  iVar4 = __asan_region_is_poisoned(local_43c,uVar11);
  if ((iVar4 != 0) && (iVar6 = FUN_000da72c("strcpy"), iVar6 == 0)) {
    iVar8 = FUN_000da774();
    if (iVar8 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar6;
      local_430 = iVar6;
      local_2c = iVar6;
      uVar5 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar6;
      if (*local_440 != 0) {
        iVar6 = FUN_000dbd74();
        if (iVar6 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,0,0,0,0);
          }
        }
        else {
          local_440 = (int *)(uint)*(byte *)(iVar6 + 0x6d90);
          if (local_440 == (int *)0x0) {
            local_444 = FUN_000dab68();
            uVar9 = FUN_000dab9c(iVar6);
            piVar3 = local_440;
            *(undefined1 *)(iVar6 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,local_440,local_444,uVar9,bVar1);
            *(char *)(iVar6 + 0x6d90) = (char)piVar3;
          }
        }
      }
      iVar6 = FUN_000da818(&local_438);
      if (iVar6 != 0) goto LAB_0008132c;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_450,&local_438,iVar4,1,uVar11,0,0);
  }
LAB_0008132c:
  pcVar10 = (char *)(*DAT_0015b39c)(local_43c,__src);
  return pcVar10;
}
