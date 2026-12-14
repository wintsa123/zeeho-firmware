// 功能：实现 ether_aton_r：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "ether_aton_r"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：ether_aton_r
// 地址：0x6cc08
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

ether_addr * ether_aton_r(char *__asc,ether_addr *__addr)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  ether_addr *peVar7;
  int iVar8;
  uint uVar9;
  undefined4 local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  uint local_440;
  undefined **local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0006cc1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    peVar7 = (ether_addr *)(*DAT_0015b2c8)();
    return peVar7;
  }
  local_43c = &__DT_PLTGOT;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__asc == (char *)0x0) goto LAB_0006c76e;
  iVar3 = (*DAT_0015b100)(__asc);
  uVar9 = iVar3 + 1;
  if (CARRY4((uint)__asc,uVar9)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    local_434 = 0;
    local_448 = (uint)(byte)local_43c[0xe9][0x11];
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
          uVar2 = local_440;
          uVar4 = FUN_000dab9c(local_440);
          uVar5 = local_444;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_440 = uVar2;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar4,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar5;
        }
      }
    }
    FUN_000d7844(__asc,uVar9,&local_438);
  }
  if (uVar9 == 0) goto LAB_0006c76e;
  if (uVar9 < 0x21) {
    iVar8 = (int)*(char *)(((uint)__asc >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)__asc & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(__asc + iVar3) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__asc + iVar3) & 7) < iVar8)) {
LAB_0006c754:
        iVar3 = (int)*(char *)(((uint)(__asc + (uVar9 >> 1)) >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)((uint)(__asc + (uVar9 >> 1)) & 7) < iVar3)) goto LAB_0006c76e;
      }
    }
  }
  else if ((uVar9 < 0x41) &&
          ((iVar8 = (int)*(char *)(((uint)__asc >> 3) + 0x20000000), iVar8 == 0 ||
           ((int)((uint)__asc & 7) < iVar8)))) {
    iVar8 = (int)*(char *)(((uint)(__asc + (uVar9 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)(__asc + (uVar9 >> 2)) & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(__asc + iVar3) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__asc + iVar3) & 7) < iVar8)) {
        iVar3 = (int)*(char *)(((uint)(__asc + (uVar9 * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)((uint)(__asc + (uVar9 * 3 >> 2)) & 7) < iVar3))
        goto LAB_0006c754;
      }
    }
  }
  iVar3 = __asan_region_is_poisoned(__asc,uVar9);
  if ((iVar3 != 0) && (uVar5 = FUN_000da72c("ether_aton_r"), uVar5 == 0)) {
    local_440 = uVar5;
    iVar8 = FUN_000da774();
    if (iVar8 != 0) {
      local_438 = auStack_42c;
      local_434 = local_440;
      local_430 = local_440;
      local_2c = local_440;
      local_444 = FUN_000e833c();
      local_434 = local_440;
      local_440 = (uint)(byte)local_43c[0xe9][0x11];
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
            uVar5 = local_448;
            uVar4 = FUN_000dab9c(local_448);
            *(undefined1 *)(uVar5 + 0x6d90) = 1;
            local_448 = uVar5;
            FUN_000e88fc(&local_438,0x100,local_444,&local_450,local_44c,local_450,uVar4,local_440);
            *(char *)(local_448 + 0x6d90) = (char)local_44c;
          }
        }
      }
      iVar8 = FUN_000da818(&local_438);
      if (iVar8 != 0) goto LAB_0006c76e;
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_450,&local_438,iVar3,0,uVar9,0,0);
  }
LAB_0006c76e:
  peVar7 = (ether_addr *)(*DAT_0015b2c8)(__asc,__addr);
  if (peVar7 == (ether_addr *)0x0) {
    return (ether_addr *)0x0;
  }
  if (peVar7 < (ether_addr *)0xfffffffa) {
    cVar1 = *(char *)(((uint)peVar7 >> 3) + 0x20000000);
  }
  else {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar4 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_43c[0xe9][0x11];
    if (DAT_0015e9ec != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar4,&local_450,0,0,0,0);
        }
      }
      else if (*(char *)(iVar3 + 0x6d90) == '\0') {
        local_440 = FUN_000dab68();
        uVar6 = FUN_000dab9c(iVar3);
        *(undefined1 *)(iVar3 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,uVar4,&local_450,0,local_440,uVar6,cVar1);
        *(undefined1 *)(iVar3 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(peVar7,6,&local_438);
    cVar1 = *(char *)(((uint)peVar7 >> 3) + 0x20000000);
  }
  if ((cVar1 == 0) || ((int)((uint)peVar7 & 7) < (int)cVar1)) {
    iVar3 = (int)*(char *)(((uint)(peVar7->ether_addr_octet + 5) >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)((uint)(peVar7->ether_addr_octet + 5) & 7) < iVar3)) {
      iVar3 = (int)*(char *)(((uint)(peVar7->ether_addr_octet + 3) >> 3) + 0x20000000);
      if (iVar3 == 0) {
        return peVar7;
      }
      if ((int)((uint)(peVar7->ether_addr_octet + 3) & 7) < iVar3) {
        return peVar7;
      }
    }
  }
  iVar3 = __asan_region_is_poisoned(peVar7,6);
  if ((iVar3 != 0) && (uVar9 = FUN_000da72c("ether_aton_r"), uVar9 == 0)) {
    iVar8 = FUN_000da774();
    if (iVar8 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar9;
      local_430 = uVar9;
      local_2c = uVar9;
      uVar4 = FUN_000e833c();
      cVar1 = local_43c[0xe9][0x11];
      local_434 = uVar9;
      if (DAT_0015e9ec != 0) {
        local_43c = (undefined **)FUN_000dbd74();
        if (local_43c == (undefined **)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(local_43c + 0x1b64) == '\0') {
          local_440 = FUN_000dab68();
          uVar6 = FUN_000dab9c(local_43c);
          *(undefined1 *)(local_43c + 0x1b64) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,&local_450,0,local_440,uVar6,cVar1);
          *(undefined1 *)(local_43c + 0x1b64) = 0;
        }
      }
      iVar8 = FUN_000da818(&local_438);
      if (iVar8 != 0) {
        return peVar7;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_450,&local_438,iVar3,1,6,0,0);
  }
  return peVar7;
}
