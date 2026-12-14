// 功能：实现 gethostbyaddr_r：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "gethostbyaddr_r"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：gethostbyaddr_r
// 地址：0x8ee08
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int gethostbyaddr_r(void *__addr,__socklen_t __len,int __type,hostent *__result_buf,char *__buf,
                   size_t __buflen,hostent **__result,int *__h_errnop)

{
  byte bVar1;
  __socklen_t _Var2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_460;
  uint local_45c;
  uint local_458;
  uint local_454;
  uint local_450;
  uint local_44c;
  int *local_448;
  __socklen_t local_444;
  char *local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  local_43c = "gethostbyaddr_r";
  local_444 = __len;
  if (DAT_0015ea00 != '\0') {
    iVar3 = (*DAT_0015b420)();
    return iVar3;
  }
  local_448 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_44c = (int)__addr + local_444;
  if (CARRY4((uint)__addr,local_444)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_45c = FUN_000e833c();
    local_434 = 0;
    local_458 = (uint)DAT_001899b9;
    if (*local_448 != 0) {
      local_450 = FUN_000dbd74();
      if (local_450 == 0) {
        if (local_458 == 0) {
          FUN_000e88fc(&local_438,0x100,local_45c,&local_460,0,0,0,0);
        }
      }
      else {
        local_454 = (uint)*(byte *)(local_450 + 0x6d90);
        if (local_454 == 0) {
          local_460 = FUN_000dab68();
          uVar7 = local_450;
          uVar5 = FUN_000dab9c(local_450);
          *(undefined1 *)(uVar7 + 0x6d90) = 1;
          local_450 = uVar7;
          FUN_000e88fc(&local_438,0x100,local_45c,&local_460,local_454,local_460,uVar5,local_458);
          *(char *)(local_450 + 0x6d90) = (char)local_454;
        }
      }
    }
    FUN_000d7844(__addr,local_444,&local_438);
  }
  if (local_444 != 0) {
    if (local_444 < 0x21) {
      iVar3 = (int)*(char *)(((uint)__addr >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)((uint)__addr & 7) < iVar3)) {
        iVar3 = (int)*(char *)((local_44c - 1 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(local_44c - 1 & 7) < iVar3)) {
LAB_0008eebe:
          uVar7 = (int)__addr + (local_444 >> 1);
          iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) goto LAB_0008eeda;
        }
      }
    }
    else if ((local_444 < 0x41) &&
            ((iVar3 = (int)*(char *)(((uint)__addr >> 3) + 0x20000000), iVar3 == 0 ||
             ((int)((uint)__addr & 7) < iVar3)))) {
      uVar7 = (int)__addr + (local_444 >> 2);
      iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) {
        iVar3 = (int)*(char *)((local_44c - 1 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(local_44c - 1 & 7) < iVar3)) {
          uVar7 = (int)__addr + (local_444 * 3 >> 2);
          iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) goto LAB_0008eebe;
        }
      }
    }
    local_44c = __asan_region_is_poisoned(__addr,local_444);
    if ((local_44c != 0) && (uVar7 = FUN_000da72c(local_43c), uVar7 == 0)) {
      local_450 = uVar7;
      iVar3 = FUN_000da774();
      if (iVar3 != 0) {
        local_438 = auStack_42c;
        local_434 = local_450;
        local_430 = local_450;
        local_2c = local_450;
        local_454 = FUN_000e833c();
        local_434 = local_450;
        local_458 = (uint)DAT_001899b9;
        if (*local_448 != 0) {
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
              uVar7 = local_450;
              uVar5 = FUN_000dab9c(local_450);
              *(undefined1 *)(uVar7 + 0x6d90) = 1;
              local_450 = uVar7;
              FUN_000e88fc(&local_438,0x100,local_454,&local_460,local_45c,local_460,uVar5,local_458
                          );
              *(char *)(local_450 + 0x6d90) = (char)local_45c;
            }
          }
        }
        iVar3 = FUN_000da818(&local_438);
        if (iVar3 != 0) goto LAB_0008eeda;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_460,&local_438,local_44c,0,local_444,0,0);
    }
  }
LAB_0008eeda:
  iVar3 = (*DAT_0015b420)(__addr,local_444,__type,__result_buf,__buf,__buflen,__result,__h_errnop);
  if (__result == (hostent **)0x0) goto LAB_0008ef58;
  if ((hostent **)0xfffffffb < __result) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar5 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_448 != 0) {
      local_444 = FUN_000dbd74();
      if (local_444 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,uVar5,&local_460,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(local_444 + 0x6d90);
        if (local_44c == 0) {
          local_450 = FUN_000dab68();
          _Var2 = local_444;
          uVar6 = FUN_000dab9c(local_444);
          uVar7 = local_44c;
          *(undefined1 *)(_Var2 + 0x6d90) = 1;
          local_444 = _Var2;
          FUN_000e88fc(&local_438,0x100,uVar5,&local_460,local_44c,local_450,uVar6,bVar1);
          *(char *)(local_444 + 0x6d90) = (char)uVar7;
        }
      }
    }
    FUN_000d7844(__result,4,&local_438);
  }
  iVar8 = (int)*(char *)(((uint)__result >> 3) + 0x20000000);
  if ((iVar8 == 0) || ((int)((uint)__result & 7) < iVar8)) {
    iVar8 = (int)*(char *)(((int)__result + 3U >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((int)__result + 3U & 7))) goto LAB_0008f0d4;
    iVar8 = (int)*(char *)(((int)__result + 2U >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((int)__result + 2U & 7))) goto LAB_0008f0d4;
  }
  else {
LAB_0008f0d4:
    local_444 = __asan_region_is_poisoned(__result,4);
    if ((local_444 != 0) && (uVar7 = FUN_000da72c(local_43c), uVar7 == 0)) {
      iVar8 = FUN_000da774();
      if (iVar8 != 0) {
        local_438 = auStack_42c;
        local_434 = uVar7;
        local_430 = uVar7;
        local_2c = uVar7;
        local_44c = FUN_000e833c();
        bVar1 = DAT_001899b9;
        local_434 = uVar7;
        if (*local_448 != 0) {
          iVar8 = FUN_000dbd74();
          if (iVar8 == 0) {
            if (bVar1 == 0) {
              FUN_000e88fc(&local_438,0x100,local_44c,&local_460,0,0,0,0);
            }
          }
          else if (*(char *)(iVar8 + 0x6d90) == '\0') {
            local_450 = local_44c;
            local_44c = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar8);
            *(undefined1 *)(iVar8 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_450,&local_460,0,local_44c,uVar5,bVar1);
            *(undefined1 *)(iVar8 + 0x6d90) = 0;
          }
        }
        iVar8 = FUN_000da818(&local_438);
        if (iVar8 != 0) goto joined_r0x0008f472;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_460,&local_438,local_444,1,4,0,0);
    }
  }
joined_r0x0008f472:
  if ((iVar3 == 0) && (*__result != (hostent *)0x0)) {
    FUN_0008cfb4(&local_43c);
  }
LAB_0008ef58:
  if (__h_errnop != (int *)0x0) {
    if ((int *)0xfffffffb < __h_errnop) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      uVar5 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = 0;
      if (*local_448 != 0) {
        local_444 = FUN_000dbd74();
        if (local_444 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_460,0,0,0,0);
          }
        }
        else {
          local_44c = (uint)*(byte *)(local_444 + 0x6d90);
          if (local_44c == 0) {
            local_450 = FUN_000dab68();
            _Var2 = local_444;
            uVar6 = FUN_000dab9c(local_444);
            uVar7 = local_44c;
            *(undefined1 *)(_Var2 + 0x6d90) = 1;
            local_444 = _Var2;
            FUN_000e88fc(&local_438,0x100,uVar5,&local_460,local_44c,local_450,uVar6,bVar1);
            *(char *)(local_444 + 0x6d90) = (char)uVar7;
          }
        }
      }
      FUN_000d7844(__h_errnop,4,&local_438);
    }
    iVar8 = (int)*(char *)(((uint)__h_errnop >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)__h_errnop & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((int)__h_errnop + 3U >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((int)__h_errnop + 3U & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((int)__h_errnop + 2U >> 3) + 0x20000000);
        if (iVar8 == 0) {
          return iVar3;
        }
        if ((int)((int)__h_errnop + 2U & 7) < iVar8) {
          return iVar3;
        }
      }
    }
    iVar8 = __asan_region_is_poisoned(__h_errnop,4);
    if ((iVar8 != 0) && (uVar7 = FUN_000da72c(local_43c), uVar7 == 0)) {
      iVar4 = FUN_000da774();
      if (iVar4 != 0) {
        local_438 = auStack_42c;
        local_434 = uVar7;
        local_430 = uVar7;
        local_2c = uVar7;
        uVar5 = FUN_000e833c();
        bVar1 = DAT_001899b9;
        local_434 = uVar7;
        if (*local_448 != 0) {
          local_444 = FUN_000dbd74();
          if (local_444 == 0) {
            if (bVar1 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar5,&local_460,0,0,0,0);
            }
          }
          else if (*(char *)(local_444 + 0x6d90) == '\0') {
            local_448 = (int *)FUN_000dab68();
            uVar6 = FUN_000dab9c(local_444);
            *(undefined1 *)(local_444 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar5,&local_460,0,local_448,uVar6,bVar1);
            *(undefined1 *)(local_444 + 0x6d90) = 0;
          }
        }
        iVar4 = FUN_000da818(&local_438);
        if (iVar4 != 0) {
          return iVar3;
        }
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_460,&local_438,iVar8,1,4,0,0);
    }
  }
  return iVar3;
}
