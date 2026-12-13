// 功能：打开文件流。
// 名称：fopen
// 地址：0x6d728
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

FILE * fopen(char *__filename,char *__modes)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  FILE *pFVar8;
  int iVar9;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  int *local_440;
  uint local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0006d73c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pFVar8 = (FILE *)(*DAT_0015b2d0)();
    return pFVar8;
  }
  local_440 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__filename != (char *)0x0) {
    iVar4 = (*DAT_0015b100)(__filename);
    local_43c = iVar4 + 1;
    if (CARRY4((uint)__filename,local_43c)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_448 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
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
      FUN_000d7844(__filename,local_43c,&local_438);
    }
    if (local_43c != 0) {
      if (local_43c < 0x21) {
        iVar9 = (int)*(char *)(((uint)__filename >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)__filename & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__filename + iVar4) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__filename + iVar4) & 7) < iVar9)) {
LAB_0006d1fa:
            iVar4 = (int)*(char *)(((uint)(__filename + (local_43c >> 1)) >> 3) + 0x20000000);
            if ((iVar4 == 0) || ((int)((uint)(__filename + (local_43c >> 1)) & 7) < iVar4))
            goto LAB_0006d216;
          }
        }
      }
      else if ((local_43c < 0x41) &&
              ((iVar9 = (int)*(char *)(((uint)__filename >> 3) + 0x20000000), iVar9 == 0 ||
               ((int)((uint)__filename & 7) < iVar9)))) {
        iVar9 = (int)*(char *)(((uint)(__filename + (local_43c >> 2)) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__filename + (local_43c >> 2)) & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__filename + iVar4) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__filename + iVar4) & 7) < iVar9)) {
            iVar4 = (int)*(char *)(((uint)(__filename + (local_43c * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar4 == 0) || ((int)((uint)(__filename + (local_43c * 3 >> 2)) & 7) < iVar4))
            goto LAB_0006d1fa;
          }
        }
      }
      iVar4 = __asan_region_is_poisoned(__filename,local_43c);
      if ((iVar4 != 0) && (iVar9 = FUN_000da72c("fopen"), iVar9 == 0)) {
        iVar5 = FUN_000da774();
        if (iVar5 != 0) {
          local_438 = auStack_42c;
          local_434 = iVar9;
          local_430 = iVar9;
          local_2c = iVar9;
          local_444 = FUN_000e833c();
          cVar1 = DAT_001899b9;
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
          if (iVar9 != 0) goto LAB_0006d216;
        }
        uVar6 = FUN_000e833c();
        FUN_000d7bcc(uVar6,auStack_450,&local_438,iVar4,0,local_43c,0,0);
      }
    }
  }
LAB_0006d216:
  iVar4 = (*DAT_0015b100)(__modes);
  local_43c = iVar4 + 1;
  if (CARRY4((uint)__modes,local_43c)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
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
    FUN_000d7844(__modes,local_43c,&local_438);
  }
  if (local_43c == 0) goto LAB_0006d274;
  if (local_43c < 0x21) {
    iVar9 = (int)*(char *)(((uint)__modes >> 3) + 0x20000000);
    if ((iVar9 == 0) || ((int)((uint)__modes & 7) < iVar9)) {
      iVar9 = (int)*(char *)(((uint)(__modes + iVar4) >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)(__modes + iVar4) & 7) < iVar9)) {
LAB_0006d25e:
        iVar4 = (int)*(char *)(((uint)(__modes + (local_43c >> 1)) >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)((uint)(__modes + (local_43c >> 1)) & 7) < iVar4))
        goto LAB_0006d274;
      }
    }
  }
  else if ((local_43c < 0x41) &&
          ((iVar9 = (int)*(char *)(((uint)__modes >> 3) + 0x20000000), iVar9 == 0 ||
           ((int)((uint)__modes & 7) < iVar9)))) {
    iVar9 = (int)*(char *)(((uint)(__modes + (local_43c >> 2)) >> 3) + 0x20000000);
    if ((iVar9 == 0) || ((int)((uint)(__modes + (local_43c >> 2)) & 7) < iVar9)) {
      iVar9 = (int)*(char *)(((uint)(__modes + iVar4) >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)(__modes + iVar4) & 7) < iVar9)) {
        iVar4 = (int)*(char *)(((uint)(__modes + (local_43c * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)((uint)(__modes + (local_43c * 3 >> 2)) & 7) < iVar4))
        goto LAB_0006d25e;
      }
    }
  }
  iVar4 = __asan_region_is_poisoned(__modes,local_43c);
  if ((iVar4 != 0) && (iVar9 = FUN_000da72c("fopen"), iVar9 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar9;
      local_430 = iVar9;
      local_2c = iVar9;
      uVar6 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = iVar9;
      if (*local_440 != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar6,auStack_450,0,0,0,0);
          }
        }
        else {
          local_440 = (int *)(uint)*(byte *)(iVar9 + 0x6d90);
          if (local_440 == (int *)0x0) {
            local_444 = FUN_000dab68();
            uVar7 = FUN_000dab9c(iVar9);
            piVar3 = local_440;
            *(undefined1 *)(iVar9 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar6,auStack_450,local_440,local_444,uVar7,cVar1);
            *(char *)(iVar9 + 0x6d90) = (char)piVar3;
          }
        }
      }
      iVar9 = FUN_000da818(&local_438);
      if (iVar9 != 0) goto LAB_0006d274;
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,auStack_450,&local_438,iVar4,0,local_43c,0,0);
  }
LAB_0006d274:
  pFVar8 = (FILE *)(*DAT_0015b2d0)(__filename,__modes);
  return pFVar8;
}
