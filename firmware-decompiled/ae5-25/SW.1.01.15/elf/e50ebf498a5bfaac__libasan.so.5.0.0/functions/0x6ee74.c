// 功能：实现 tempnam：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "tempnam"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：tempnam
// 地址：0x6ee74
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * tempnam(char *__dir,char *__pfx)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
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
                    /* WARNING: Could not recover jumptable at 0x0006ee88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar8 = (char *)(*DAT_0015b2e0)();
    return pcVar8;
  }
  local_440 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__dir != (char *)0x0) {
    iVar4 = (*DAT_0015b100)(__dir);
    local_43c = iVar4 + 1;
    if (CARRY4((uint)__dir,local_43c)) {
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
      FUN_000d7844(__dir,local_43c,&local_438);
    }
    if (local_43c != 0) {
      if (local_43c < 0x21) {
        iVar9 = (int)*(char *)(((uint)__dir >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)__dir & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__dir + iVar4) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__dir + iVar4) & 7) < iVar9)) {
LAB_0006e94e:
            iVar4 = (int)*(char *)(((uint)(__dir + (local_43c >> 1)) >> 3) + 0x20000000);
            if ((iVar4 == 0) || ((int)((uint)(__dir + (local_43c >> 1)) & 7) < iVar4))
            goto LAB_0006e96a;
          }
        }
      }
      else if ((local_43c < 0x41) &&
              ((iVar9 = (int)*(char *)(((uint)__dir >> 3) + 0x20000000), iVar9 == 0 ||
               ((int)((uint)__dir & 7) < iVar9)))) {
        iVar9 = (int)*(char *)(((uint)(__dir + (local_43c >> 2)) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__dir + (local_43c >> 2)) & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__dir + iVar4) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__dir + iVar4) & 7) < iVar9)) {
            iVar4 = (int)*(char *)(((uint)(__dir + (local_43c * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar4 == 0) || ((int)((uint)(__dir + (local_43c * 3 >> 2)) & 7) < iVar4))
            goto LAB_0006e94e;
          }
        }
      }
      iVar4 = __asan_region_is_poisoned(__dir,local_43c);
      if ((iVar4 != 0) && (iVar9 = FUN_000da72c("tempnam"), iVar9 == 0)) {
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
          if (iVar9 != 0) goto LAB_0006e96a;
        }
        uVar6 = FUN_000e833c();
        FUN_000d7bcc(uVar6,auStack_450,&local_438,iVar4,0,local_43c,0,0);
      }
    }
  }
LAB_0006e96a:
  if (__pfx == (char *)0x0) goto LAB_0006e9ce;
  iVar4 = (*DAT_0015b100)(__pfx);
  local_43c = iVar4 + 1;
  if (CARRY4((uint)__pfx,local_43c)) {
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
    FUN_000d7844(__pfx,local_43c,&local_438);
  }
  if (local_43c == 0) goto LAB_0006e9ce;
  if (local_43c < 0x21) {
    iVar9 = (int)*(char *)(((uint)__pfx >> 3) + 0x20000000);
    if ((iVar9 == 0) || ((int)((uint)__pfx & 7) < iVar9)) {
      iVar9 = (int)*(char *)(((uint)(__pfx + iVar4) >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)(__pfx + iVar4) & 7) < iVar9)) {
LAB_0006e9b4:
        iVar4 = (int)*(char *)(((uint)(__pfx + (local_43c >> 1)) >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)((uint)(__pfx + (local_43c >> 1)) & 7) < iVar4))
        goto LAB_0006e9ce;
      }
    }
  }
  else if ((local_43c < 0x41) &&
          ((iVar9 = (int)*(char *)(((uint)__pfx >> 3) + 0x20000000), iVar9 == 0 ||
           ((int)((uint)__pfx & 7) < iVar9)))) {
    iVar9 = (int)*(char *)(((uint)(__pfx + (local_43c >> 2)) >> 3) + 0x20000000);
    if ((iVar9 == 0) || ((int)((uint)(__pfx + (local_43c >> 2)) & 7) < iVar9)) {
      iVar9 = (int)*(char *)(((uint)(__pfx + iVar4) >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)(__pfx + iVar4) & 7) < iVar9)) {
        iVar4 = (int)*(char *)(((uint)(__pfx + (local_43c * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)((uint)(__pfx + (local_43c * 3 >> 2)) & 7) < iVar4))
        goto LAB_0006e9b4;
      }
    }
  }
  iVar4 = __asan_region_is_poisoned(__pfx,local_43c);
  if ((iVar4 != 0) && (iVar9 = FUN_000da72c("tempnam"), iVar9 == 0)) {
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
      if (iVar9 != 0) goto LAB_0006e9ce;
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,auStack_450,&local_438,iVar4,0,local_43c,0,0);
  }
LAB_0006e9ce:
  pcVar8 = (char *)(*DAT_0015b2e0)(__dir,__pfx);
  return pcVar8;
}
