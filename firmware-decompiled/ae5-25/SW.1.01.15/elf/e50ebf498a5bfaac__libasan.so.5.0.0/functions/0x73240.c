// 功能：实现 getsockname：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "getsockname"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：getsockname
// 地址：0x73240
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  socklen_t sVar7;
  socklen_t sVar8;
  undefined4 local_450;
  uint local_44c;
  undefined4 local_448;
  uint local_444;
  uint local_440;
  uint local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0007325a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (*DAT_0015b310)();
    return iVar6;
  }
  local_43c = __fd;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if ((socklen_t *)0xfffffffb < __len) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_440 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_440,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar6 + 0x6d90);
        if (local_444 == 0) {
          local_448 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar6);
          uVar2 = local_444;
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_440,&local_450,local_444,local_448,uVar4,bVar1);
          *(char *)(iVar6 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__len,4,&local_438);
  }
  iVar6 = (int)*(char *)(((uint)__len >> 3) + 0x20000000);
  if ((iVar6 == 0) || ((int)((uint)__len & 7) < iVar6)) {
    iVar6 = (int)*(char *)(((int)__len + 3U >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((int)__len + 3U & 7))) {
      iVar6 = __asan_region_is_poisoned(__len,4);
      goto joined_r0x00072e38;
    }
    iVar6 = (int)*(char *)(((int)__len + 2U >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((int)__len + 2U & 7))) goto LAB_00072e2c;
  }
  else {
LAB_00072e2c:
    iVar6 = __asan_region_is_poisoned(__len,4);
joined_r0x00072e38:
    if ((iVar6 != 0) && (uVar2 = FUN_000da72c("getsockname"), uVar2 == 0)) {
      local_440 = uVar2;
      iVar3 = FUN_000da774();
      if (iVar3 != 0) {
        local_438 = auStack_42c;
        local_434 = local_440;
        local_430 = local_440;
        local_2c = local_440;
        local_448 = FUN_000e833c();
        local_434 = local_440;
        local_440 = (uint)DAT_001899b9;
        if (DAT_0015e9ec != 0) {
          local_444 = FUN_000dbd74();
          if (local_444 == 0) {
            if (local_440 == 0) {
              FUN_000e88fc(&local_438,0x100,local_448,&local_450,0,0,0,0);
            }
          }
          else {
            local_44c = (uint)*(byte *)(local_444 + 0x6d90);
            if (local_44c == 0) {
              local_450 = FUN_000dab68();
              uVar2 = local_444;
              uVar4 = FUN_000dab9c(local_444);
              *(undefined1 *)(uVar2 + 0x6d90) = 1;
              local_444 = uVar2;
              FUN_000e88fc(&local_438,0x100,local_448,&local_450,local_44c,local_450,uVar4,local_440
                          );
              *(char *)(local_444 + 0x6d90) = (char)local_44c;
            }
          }
        }
        iVar3 = FUN_000da818(&local_438);
        if (iVar3 != 0) goto LAB_00072d80;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_450,&local_438,iVar6,0,4,0,0);
    }
  }
LAB_00072d80:
  sVar8 = *__len;
  uVar2 = (*DAT_0015b310)(local_43c,__addr,__len);
  if (uVar2 != 0) {
    return uVar2;
  }
  sVar7 = *__len;
  if ((int)sVar8 <= (int)*__len) {
    sVar7 = sVar8;
  }
  local_43c = sVar7;
  if (CARRY4((uint)__addr,sVar7)) {
    local_438 = auStack_42c;
    local_434 = uVar2;
    local_430 = uVar2;
    local_2c = uVar2;
    local_448 = FUN_000e833c();
    local_444 = (uint)DAT_001899b9;
    local_434 = uVar2;
    if (DAT_0015e9ec != 0) {
      local_440 = FUN_000dbd74();
      if (local_440 == 0) {
        if (local_444 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,0,0,0,0);
        }
      }
      else if (*(char *)(local_440 + 0x6d90) == '\0') {
        local_44c = FUN_000dab68();
        uVar2 = local_440;
        uVar4 = FUN_000dab9c(local_440);
        *(undefined1 *)(uVar2 + 0x6d90) = 1;
        local_440 = uVar2;
        FUN_000e88fc(&local_438,0x100,local_448,&local_450,0,local_44c,uVar4,local_444);
        *(undefined1 *)(local_440 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(__addr,local_43c,&local_438);
  }
  if (local_43c == 0) {
    return 0;
  }
  if (local_43c < 0x21) {
    iVar6 = (int)*(char *)(((uint)__addr >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)__addr & 7))) goto LAB_00072dfa;
    iVar6 = (int)*(char *)(((uint)(__addr->sa_data + (sVar7 - 3)) >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)(__addr->sa_data + (sVar7 - 3)) & 7)))
    goto LAB_00072dfa;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar6 = (int)*(char *)(((uint)__addr >> 3) + 0x20000000), iVar6 != 0 &&
        (iVar6 <= (int)((uint)__addr & 7))))) goto LAB_00072dfa;
    iVar6 = (int)*(char *)(((uint)(__addr->sa_data + ((local_43c >> 2) - 2)) >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)(__addr->sa_data + ((local_43c >> 2) - 2)) & 7)))
    goto LAB_00072dfa;
    iVar6 = (int)*(char *)(((uint)(__addr->sa_data + (sVar7 - 3)) >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)(__addr->sa_data + (sVar7 - 3)) & 7)))
    goto LAB_00072dfa;
    iVar6 = (int)*(char *)(((uint)(__addr->sa_data + ((local_43c * 3 >> 2) - 2)) >> 3) + 0x20000000)
    ;
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)(__addr->sa_data + ((local_43c * 3 >> 2) - 2)) & 7)))
    goto LAB_00072dfa;
  }
  iVar6 = (int)*(char *)(((uint)(__addr->sa_data + ((local_43c >> 1) - 2)) >> 3) + 0x20000000);
  if (iVar6 == 0) {
    return 0;
  }
  if ((int)((uint)(__addr->sa_data + ((local_43c >> 1) - 2)) & 7) < iVar6) {
    return 0;
  }
LAB_00072dfa:
  iVar6 = __asan_region_is_poisoned(__addr,local_43c);
  if ((iVar6 != 0) && (uVar2 = FUN_000da72c("getsockname"), uVar2 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar2;
      local_430 = uVar2;
      local_2c = uVar2;
      uVar4 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = uVar2;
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
      if (iVar3 != 0) {
        return 0;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_450,&local_438,iVar6,1,local_43c,0,0);
  }
  return 0;
}
