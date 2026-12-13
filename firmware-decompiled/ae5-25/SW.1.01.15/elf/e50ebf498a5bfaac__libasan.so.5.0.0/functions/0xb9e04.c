// 功能：打开 wmemstream。
// 名称：open_wmemstream
// 地址：0xb9e04
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

__FILE * open_wmemstream(wchar_t **__bufloc,size_t *__sizeloc)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  __FILE *p_Var6;
  int iVar7;
  undefined4 local_450;
  uint local_44c;
  int local_448;
  uint local_444;
  uint local_440;
  size_t *local_43c;
  wchar_t **local_438;
  size_t *local_434;
  uint local_430;
  wchar_t *apwStack_42c [256];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000b9e18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    p_Var6 = (__FILE *)(*DAT_0015b4f4)();
    return p_Var6;
  }
  local_43c = __sizeloc;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  p_Var6 = (__FILE *)(*DAT_0015b4f4)(__bufloc,local_43c);
  if (p_Var6 == (__FILE *)0x0) {
    return (__FILE *)0x0;
  }
  if (__bufloc < (wchar_t **)0xfffffffc) {
    iVar7 = (int)*(char *)(((uint)__bufloc >> 3) + 0x20000000);
    if (iVar7 == 0) goto LAB_000b99d2;
LAB_000b9a50:
    if ((int)((uint)__bufloc & 7) < iVar7) goto LAB_000b99d2;
LAB_000b9a58:
    iVar7 = __asan_region_is_poisoned(__bufloc,4);
    if ((iVar7 != 0) && (uVar2 = FUN_000da72c("open_wmemstream"), uVar2 == 0)) {
      local_440 = uVar2;
      iVar3 = FUN_000da774();
      if (iVar3 != 0) {
        local_438 = apwStack_42c;
        local_434 = (size_t *)local_440;
        local_430 = local_440;
        local_2c = local_440;
        local_444 = FUN_000e833c();
        local_434 = (size_t *)local_440;
        local_440 = (uint)DAT_001899b9;
        if (DAT_0015e9ec != 0) {
          local_448 = FUN_000dbd74();
          if (local_448 == 0) {
            if (local_440 == 0) {
              FUN_000e88fc(&local_438,0x100,local_444,&local_450,0,0,0,0);
            }
          }
          else {
            local_44c = (uint)*(byte *)(local_448 + 0x6d90);
            if (local_44c == 0) {
              local_450 = FUN_000dab68();
              iVar3 = local_448;
              uVar4 = FUN_000dab9c(local_448);
              *(undefined1 *)(iVar3 + 0x6d90) = 1;
              local_448 = iVar3;
              FUN_000e88fc(&local_438,0x100,local_444,&local_450,local_44c,local_450,uVar4,local_440
                          );
              *(char *)(local_448 + 0x6d90) = (char)local_44c;
            }
          }
        }
        iVar3 = FUN_000da818(&local_438);
        if (iVar3 != 0) goto LAB_000b99f6;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_450,&local_438,iVar7,1,4,0,0);
    }
  }
  else {
    local_438 = apwStack_42c;
    local_430 = 0;
    local_434 = (size_t *)0x0;
    local_2c = 0;
    local_440 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = (size_t *)0x0;
    if (DAT_0015e9ec != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_440,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar7 + 0x6d90);
        if (local_444 == 0) {
          local_448 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar7);
          uVar2 = local_444;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_440,&local_450,local_444,local_448,uVar4,bVar1);
          *(char *)(iVar7 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__bufloc,4,&local_438);
    iVar7 = (int)*(char *)(((uint)__bufloc >> 3) + 0x20000000);
    if (iVar7 != 0) goto LAB_000b9a50;
LAB_000b99d2:
    iVar7 = (int)*(char *)(((int)__bufloc + 3U >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((int)__bufloc + 3U & 7))) goto LAB_000b9a58;
    iVar7 = (int)*(char *)(((int)__bufloc + 2U >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((int)__bufloc + 2U & 7))) goto LAB_000b9a58;
  }
LAB_000b99f6:
  if ((size_t *)0xfffffffb < local_43c) {
    local_438 = apwStack_42c;
    local_430 = 0;
    local_434 = (size_t *)0x0;
    local_2c = 0;
    local_440 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = (size_t *)0x0;
    if (DAT_0015e9ec != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_440,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar7 + 0x6d90);
        if (local_444 == 0) {
          local_448 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar7);
          uVar2 = local_444;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_440,&local_450,local_444,local_448,uVar4,bVar1);
          *(char *)(iVar7 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(local_43c,4,&local_438);
  }
  iVar7 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
  if ((iVar7 == 0) || ((int)((uint)local_43c & 7) < iVar7)) {
    iVar7 = (int)*(char *)(((int)local_43c + 3U >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((int)local_43c + 3U & 7) < iVar7)) {
      iVar7 = (int)*(char *)(((int)local_43c + 2U >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((int)local_43c + 2U & 7) < iVar7)) goto LAB_000b9a36;
    }
  }
  iVar7 = __asan_region_is_poisoned(local_43c,4);
  if ((iVar7 != 0) && (uVar2 = FUN_000da72c("open_wmemstream"), uVar2 == 0)) {
    local_440 = uVar2;
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = apwStack_42c;
      local_434 = (size_t *)local_440;
      local_430 = local_440;
      local_2c = local_440;
      uVar4 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = (size_t *)local_440;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar4,&local_450,0,0,0,0);
          }
        }
        else {
          local_440 = (uint)*(byte *)(iVar3 + 0x6d90);
          if (local_440 == 0) {
            local_444 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar3);
            uVar2 = local_440;
            *(undefined1 *)(iVar3 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar4,&local_450,local_440,local_444,uVar5,bVar1);
            *(char *)(iVar3 + 0x6d90) = (char)uVar2;
          }
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) goto LAB_000b9a36;
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_450,&local_438,iVar7,1,4,0,0);
  }
LAB_000b9a36:
  local_434 = local_43c;
  local_438 = __bufloc;
  FUN_000b9468(p_Var6,&local_438);
  return p_Var6;
}
