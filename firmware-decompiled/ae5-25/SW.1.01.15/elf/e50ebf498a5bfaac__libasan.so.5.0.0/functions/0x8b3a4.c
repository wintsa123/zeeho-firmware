// 功能：实现 vasprintf：处理相关业务逻辑；调用 FUN_000d9ddc、__asan_region_is_poisoned、FUN_000da72c、FUN_000da774、FUN_000e833c，使用字符串 "vasprintf"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：vasprintf
// 地址：0x8b3a4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int vasprintf(char **__ptr,char *__f,__gnuc_va_list __arg)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_460;
  uint local_45c;
  uint local_458;
  uint local_454;
  uint local_450;
  int *local_44c;
  char *local_448;
  undefined1 *local_444;
  char *local_440;
  __gnuc_va_list local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  local_440 = "vasprintf";
  if (DAT_0015ea00 != '\0') {
    iVar2 = (*DAT_0015b3fc)();
    return iVar2;
  }
  local_44c = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_43c = __arg;
  if (__ptr < (char **)0xfffffffc) {
    local_444 = &DAT_001899a8;
    iVar2 = (int)*(char *)(((uint)__ptr >> 3) + 0x20000000);
    if (iVar2 == 0) goto LAB_0008b420;
LAB_0008b56c:
    if ((int)((uint)__ptr & 7) < iVar2) goto LAB_0008b420;
LAB_0008b576:
    local_448 = (char *)__asan_region_is_poisoned(__ptr,4);
    if ((local_448 != (char *)0x0) && (uVar8 = FUN_000da72c(local_440), uVar8 == 0)) {
      local_450 = uVar8;
      iVar2 = FUN_000da774();
      if (iVar2 != 0) {
        local_438 = auStack_42c;
        local_434 = local_450;
        local_430 = local_450;
        local_2c = local_450;
        local_454 = FUN_000e833c();
        local_434 = local_450;
        local_458 = (uint)(byte)local_444[0x11];
        if (*local_44c != 0) {
          local_450 = FUN_000dbd74();
          if (local_450 == 0) {
            if (local_458 == 0) {
              FUN_000e88fc(&local_438,0x100,local_454,&local_460,0,0,0,0);
            }
          }
          else {
            local_45c = (uint)*(byte *)(local_450 + 0x6d90);
            if (local_45c == 0) {
              local_460 = FUN_000dab68();
              uVar3 = local_450;
              uVar4 = FUN_000dab9c(local_450);
              uVar8 = local_45c;
              *(undefined1 *)(uVar3 + 0x6d90) = 1;
              local_450 = uVar3;
              FUN_000e88fc(&local_438,0x100,local_454,&local_460,local_45c,local_460,uVar4,local_458
                          );
              *(char *)(local_450 + 0x6d90) = (char)uVar8;
            }
          }
        }
        iVar2 = FUN_000da818(&local_438);
        if (iVar2 != 0) goto LAB_0008b444;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_460,&local_438,local_448,1,4,0,0);
    }
  }
  else {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_450 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    local_444 = &DAT_001899a8;
    if (*local_44c != 0) {
      local_448 = (char *)FUN_000dbd74();
      if (local_448 == (char *)0x0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_450,&local_460,0,0,0,0);
        }
      }
      else {
        local_454 = (uint)*(byte *)((int)local_448 + 0x6d90);
        if (local_454 == 0) {
          local_458 = FUN_000dab68();
          uVar4 = FUN_000dab9c(local_448);
          uVar8 = local_454;
          *(undefined1 *)((int)local_448 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_450,&local_460,local_454,local_458,uVar4,cVar1);
          *(char *)((int)local_448 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(__ptr,4,&local_438);
    iVar2 = (int)*(char *)(((uint)__ptr >> 3) + 0x20000000);
    if (iVar2 != 0) goto LAB_0008b56c;
LAB_0008b420:
    iVar2 = (int)*(char *)(((int)__ptr + 3U >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)((int)__ptr + 3U & 7))) goto LAB_0008b576;
    iVar2 = (int)*(char *)(((int)__ptr + 2U >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)((int)__ptr + 2U & 7))) goto LAB_0008b576;
  }
LAB_0008b444:
  if (local_444[0x30] != '\0') {
    FUN_000840bc(&local_440,__f,local_43c);
  }
  iVar2 = (*DAT_0015b3fc)(__ptr,__f,__arg);
  if (iVar2 < 0) {
    return iVar2;
  }
  pcVar6 = *__ptr;
  uVar8 = iVar2 + 1;
  local_448 = pcVar6;
  if (CARRY4((uint)pcVar6,uVar8)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_454 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_444[0x11];
    if (*local_44c != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_454,&local_460,0,0,0,0);
        }
      }
      else {
        local_450 = (uint)*(byte *)(iVar7 + 0x6d90);
        if (local_450 == 0) {
          local_458 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar7);
          uVar3 = local_450;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_454,&local_460,local_450,local_458,uVar4,cVar1);
          *(char *)(iVar7 + 0x6d90) = (char)uVar3;
        }
      }
    }
    FUN_000d7844(local_448,uVar8,&local_438);
  }
  if ((int)uVar8 < 0x21) {
    iVar7 = (int)*(char *)(((uint)local_448 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)local_448 & 7))) goto LAB_0008b4be;
    iVar7 = (int)*(char *)(((uint)(pcVar6 + iVar2) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(pcVar6 + iVar2) & 7))) goto LAB_0008b4be;
  }
  else {
    if ((0x40 < (int)uVar8) ||
       ((iVar7 = (int)*(char *)(((uint)local_448 >> 3) + 0x20000000), iVar7 != 0 &&
        (iVar7 <= (int)((uint)local_448 & 7))))) goto LAB_0008b4be;
    iVar7 = (int)*(char *)(((uint)(local_448 + (uVar8 >> 2)) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(local_448 + (uVar8 >> 2)) & 7))) goto LAB_0008b4be;
    iVar7 = (int)*(char *)(((uint)(pcVar6 + iVar2) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(pcVar6 + iVar2) & 7))) goto LAB_0008b4be;
    iVar7 = (int)*(char *)(((uint)(local_448 + (uVar8 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(local_448 + (uVar8 * 3 >> 2)) & 7)))
    goto LAB_0008b4be;
  }
  iVar7 = (int)*(char *)(((uint)(local_448 + (uVar8 >> 1)) >> 3) + 0x20000000);
  if (iVar7 == 0) {
    return iVar2;
  }
  if ((int)((uint)(local_448 + (uVar8 >> 1)) & 7) < iVar7) {
    return iVar2;
  }
LAB_0008b4be:
  local_448 = (char *)__asan_region_is_poisoned(local_448,uVar8);
  if ((local_448 != (char *)0x0) && (uVar3 = FUN_000da72c(local_440), uVar3 == 0)) {
    iVar7 = FUN_000da774();
    if (iVar7 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar3;
      local_430 = uVar3;
      local_2c = uVar3;
      uVar4 = FUN_000e833c();
      cVar1 = local_444[0x11];
      local_434 = uVar3;
      if (*local_44c != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,&local_460,0,0,0,0);
          }
        }
        else if (*(char *)(iVar7 + 0x6d90) == '\0') {
          local_444 = (undefined1 *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar7);
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,&local_460,0,local_444,uVar5,cVar1);
          *(undefined1 *)(iVar7 + 0x6d90) = 0;
        }
      }
      iVar7 = FUN_000da818(&local_438);
      if (iVar7 != 0) {
        return iVar2;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_460,&local_438,local_448,1,uVar8,0,0);
  }
  return iVar2;
}
