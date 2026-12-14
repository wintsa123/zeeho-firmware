// 功能：实现 ether_hostton：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "ether_hostton"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：ether_hostton
// 地址：0x6d164
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int ether_hostton(char *__hostname,ether_addr *__addr)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  uint local_440;
  uint local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0006d178. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar8 = (*DAT_0015b2cc)();
    return iVar8;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__hostname == (char *)0x0) goto LAB_0006ccb6;
  iVar8 = (*DAT_0015b100)(__hostname);
  local_43c = iVar8 + 1;
  if (CARRY4((uint)__hostname,local_43c)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    local_434 = 0;
    local_448 = (uint)DAT_001899b9;
    if (DAT_0015e9ec != 0) {
      local_440 = FUN_000dbd74();
      if (local_440 == 0) {
        if (local_448 == 0) {
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(local_440 + 0x6d90);
        if (local_444 == 0) {
          local_450 = FUN_000dab68();
          uVar3 = local_440;
          uVar6 = FUN_000dab9c(local_440);
          uVar4 = local_444;
          *(undefined1 *)(uVar3 + 0x6d90) = 1;
          local_440 = uVar3;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar6,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar4;
        }
      }
    }
    FUN_000d7844(__hostname,local_43c,&local_438);
  }
  if (local_43c == 0) goto LAB_0006ccb6;
  if (local_43c < 0x21) {
    iVar9 = (int)*(char *)(((uint)__hostname >> 3) + 0x20000000);
    if ((iVar9 == 0) || ((int)((uint)__hostname & 7) < iVar9)) {
      iVar9 = (int)*(char *)(((uint)(__hostname + iVar8) >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)(__hostname + iVar8) & 7) < iVar9)) {
LAB_0006cc9c:
        iVar8 = (int)*(char *)(((uint)(__hostname + (local_43c >> 1)) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(__hostname + (local_43c >> 1)) & 7) < iVar8))
        goto LAB_0006ccb6;
      }
    }
  }
  else if ((local_43c < 0x41) &&
          ((iVar9 = (int)*(char *)(((uint)__hostname >> 3) + 0x20000000), iVar9 == 0 ||
           ((int)((uint)__hostname & 7) < iVar9)))) {
    iVar9 = (int)*(char *)(((uint)(__hostname + (local_43c >> 2)) >> 3) + 0x20000000);
    if ((iVar9 == 0) || ((int)((uint)(__hostname + (local_43c >> 2)) & 7) < iVar9)) {
      iVar9 = (int)*(char *)(((uint)(__hostname + iVar8) >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)(__hostname + iVar8) & 7) < iVar9)) {
        iVar8 = (int)*(char *)(((uint)(__hostname + (local_43c * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(__hostname + (local_43c * 3 >> 2)) & 7) < iVar8))
        goto LAB_0006cc9c;
      }
    }
  }
  iVar8 = __asan_region_is_poisoned(__hostname,local_43c);
  if ((iVar8 != 0) && (uVar4 = FUN_000da72c("ether_hostton"), uVar4 == 0)) {
    local_440 = uVar4;
    iVar9 = FUN_000da774();
    if (iVar9 != 0) {
      local_438 = auStack_42c;
      local_434 = local_440;
      local_430 = local_440;
      local_2c = local_440;
      local_444 = FUN_000e833c();
      local_434 = local_440;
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
            uVar4 = local_448;
            uVar6 = FUN_000dab9c(local_448);
            *(undefined1 *)(uVar4 + 0x6d90) = 1;
            local_448 = uVar4;
            FUN_000e88fc(&local_438,0x100,local_444,&local_450,local_44c,local_450,uVar6,local_440);
            *(char *)(local_448 + 0x6d90) = (char)local_44c;
          }
        }
      }
      iVar9 = FUN_000da818(&local_438);
      if (iVar9 != 0) goto LAB_0006ccb6;
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,&local_450,&local_438,iVar8,0,local_43c,0,0);
  }
LAB_0006ccb6:
  iVar8 = (*DAT_0015b2cc)(__hostname,__addr);
  if (iVar8 != 0 || __addr == (ether_addr *)0x0) {
    return iVar8;
  }
  if (__addr < (ether_addr *)0xfffffffa) {
    cVar1 = *(char *)(((uint)__addr >> 3) + 0x20000000);
  }
  else {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_440 = FUN_000e833c();
    bVar2 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      local_43c = FUN_000dbd74();
      if (local_43c == 0) {
        if (bVar2 == 0) {
          FUN_000e88fc(&local_438,0x100,local_440,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(local_43c + 0x6d90);
        if (local_444 == 0) {
          local_448 = FUN_000dab68();
          uVar3 = local_43c;
          uVar6 = FUN_000dab9c(local_43c);
          uVar4 = local_444;
          *(undefined1 *)(uVar3 + 0x6d90) = 1;
          local_43c = uVar3;
          FUN_000e88fc(&local_438,0x100,local_440,&local_450,local_444,local_448,uVar6,bVar2);
          *(char *)(local_43c + 0x6d90) = (char)uVar4;
        }
      }
    }
    FUN_000d7844(__addr,6,&local_438);
    cVar1 = *(char *)(((uint)__addr >> 3) + 0x20000000);
  }
  if ((cVar1 == 0) || ((int)((uint)__addr & 7) < (int)cVar1)) {
    iVar9 = (int)*(char *)(((uint)(__addr->ether_addr_octet + 5) >> 3) + 0x20000000);
    if ((iVar9 == 0) || ((int)((uint)(__addr->ether_addr_octet + 5) & 7) < iVar9)) {
      iVar9 = (int)*(char *)(((uint)(__addr->ether_addr_octet + 3) >> 3) + 0x20000000);
      if (iVar9 == 0) {
        return iVar8;
      }
      if ((int)((uint)(__addr->ether_addr_octet + 3) & 7) < iVar9) {
        return iVar8;
      }
    }
  }
  iVar9 = __asan_region_is_poisoned(__addr,6);
  if ((iVar9 != 0) && (uVar4 = FUN_000da72c("ether_hostton"), uVar4 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar4;
      local_430 = uVar4;
      local_2c = uVar4;
      uVar6 = FUN_000e833c();
      bVar2 = DAT_001899b9;
      local_434 = uVar4;
      if (DAT_0015e9ec != 0) {
        local_43c = FUN_000dbd74();
        if (local_43c == 0) {
          if (bVar2 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar6,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(local_43c + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar7 = FUN_000dab9c(local_43c);
          *(undefined1 *)(local_43c + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar6,&local_450,0,local_440,uVar7,bVar2);
          *(undefined1 *)(local_43c + 0x6d90) = 0;
        }
      }
      iVar5 = FUN_000da818(&local_438);
      if (iVar5 != 0) {
        return iVar8;
      }
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,&local_450,&local_438,iVar9,1,6,0,0);
  }
  return iVar8;
}
