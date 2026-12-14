// 功能：实现 getpwnam_r：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "getpwnam_r"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：getpwnam_r
// 地址：0x9d07c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int getpwnam_r(char *__name,passwd *__resultbuf,char *__buffer,size_t __buflen,passwd **__result)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_468 [4];
  undefined4 local_464;
  uint local_460;
  uint local_45c;
  uint local_458;
  char *local_454;
  int *local_450;
  char *local_44c;
  char **local_448;
  char *local_444;
  char *local_43c;
  undefined1 *local_438;
  char *local_434;
  char *local_430;
  undefined1 auStack_42c [1024];
  char *local_2c;

  local_448 = &local_43c;
  local_43c = "getpwnam_r";
  if (DAT_0015ea00 != '\0') {
    iVar3 = (*DAT_0015b48c)();
    return iVar3;
  }
  local_450 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar3 = (*DAT_0015b100)(__name);
  local_444 = (char *)(iVar3 + 1);
  local_44c = __name + (int)local_444;
  if (CARRY4((uint)__name,(uint)local_444)) {
    local_438 = auStack_42c;
    local_430 = (char *)0x0;
    local_434 = (char *)0x0;
    local_2c = (char *)0x0;
    local_460 = FUN_000e833c();
    local_434 = (char *)0x0;
    local_45c = (uint)DAT_001899b9;
    if (*local_450 != 0) {
      local_454 = (char *)FUN_000dbd74();
      if (local_454 == (char *)0x0) {
        if (local_45c == 0) {
          FUN_000e88fc(&local_438,0x100,local_460,auStack_468,0,0,0,0);
        }
      }
      else {
        local_458 = (uint)(byte)local_454[0x6d90];
        if (local_458 == 0) {
          local_464 = FUN_000dab68();
          pcVar4 = local_454;
          uVar6 = FUN_000dab9c(local_454);
          uVar2 = local_458;
          pcVar4[0x6d90] = '\x01';
          local_454 = pcVar4;
          FUN_000e88fc(&local_438,0x100,local_460,auStack_468,local_458,local_464,uVar6,local_45c);
          local_454[0x6d90] = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__name,local_444,&local_438);
  }
  if (local_444 != (char *)0x0) {
    if (local_444 < (char *)0x21) {
      iVar3 = (int)*(char *)(((uint)__name >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)((uint)__name & 7) < iVar3)) {
        iVar3 = (int)*(char *)(((uint)(local_44c + -1) >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)((uint)(local_44c + -1) & 7) < iVar3)) {
LAB_0009d12a:
          iVar3 = (int)*(char *)(((uint)(__name + ((uint)local_444 >> 1)) >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)((uint)(__name + ((uint)local_444 >> 1)) & 7) < iVar3))
          goto LAB_0009d146;
        }
      }
    }
    else if ((local_444 < (char *)0x41) &&
            ((iVar3 = (int)*(char *)(((uint)__name >> 3) + 0x20000000), iVar3 == 0 ||
             ((int)((uint)__name & 7) < iVar3)))) {
      iVar3 = (int)*(char *)(((uint)(__name + ((uint)local_444 >> 2)) >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)((uint)(__name + ((uint)local_444 >> 2)) & 7) < iVar3)) {
        iVar3 = (int)*(char *)(((uint)(local_44c + -1) >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)((uint)(local_44c + -1) & 7) < iVar3)) {
          iVar3 = (int)*(char *)(((uint)(__name + ((uint)((int)local_444 * 3) >> 2)) >> 3) +
                                0x20000000);
          if ((iVar3 == 0) ||
             ((int)((uint)(__name + ((uint)((int)local_444 * 3) >> 2)) & 7) < iVar3))
          goto LAB_0009d12a;
        }
      }
    }
    local_44c = (char *)__asan_region_is_poisoned(__name,local_444);
    if ((local_44c != (char *)0x0) &&
       (pcVar4 = (char *)FUN_000da72c(*local_448), pcVar4 == (char *)0x0)) {
      local_454 = pcVar4;
      iVar3 = FUN_000da774();
      if (iVar3 != 0) {
        local_438 = auStack_42c;
        local_434 = local_454;
        local_430 = local_454;
        local_2c = local_454;
        local_458 = FUN_000e833c();
        local_434 = local_454;
        local_45c = (uint)DAT_001899b9;
        if (*local_450 != 0) {
          local_454 = (char *)FUN_000dbd74();
          if (local_454 == (char *)0x0) {
            if (local_45c == 0) {
              FUN_000e88fc(&local_438,0x100,local_458,auStack_468,0,0,0,0);
            }
          }
          else {
            local_460 = (uint)(byte)local_454[0x6d90];
            if (local_460 == 0) {
              local_464 = FUN_000dab68();
              pcVar4 = local_454;
              uVar6 = FUN_000dab9c(local_454);
              pcVar4[0x6d90] = '\x01';
              local_454 = pcVar4;
              FUN_000e88fc(&local_438,0x100,local_458,auStack_468,local_460,local_464,uVar6,
                           local_45c);
              local_454[0x6d90] = (char)local_460;
            }
          }
        }
        iVar3 = FUN_000da818(&local_438);
        if (iVar3 != 0) goto LAB_0009d146;
      }
      uVar6 = FUN_000e833c();
      FUN_000d7bcc(uVar6,auStack_468,&local_438,local_44c,0,local_444,0,0);
    }
  }
LAB_0009d146:
  iVar3 = (*DAT_0015b48c)(__name,__resultbuf,__buffer,__buflen,__result);
  if (iVar3 != 0) goto LAB_0009d1c6;
  if ((__result != (passwd **)0x0) && (*__result != (passwd *)0x0)) {
    FUN_000453f4(local_448);
  }
  local_444 = __buffer + __buflen;
  if (CARRY4(__buflen,(uint)__buffer)) {
    local_438 = auStack_42c;
    local_430 = (char *)0x0;
    local_434 = (char *)0x0;
    local_2c = (char *)0x0;
    local_454 = (char *)FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = (char *)0x0;
    if (*local_450 != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_454,auStack_468,0,0,0,0);
        }
      }
      else {
        local_44c = (char *)(uint)*(byte *)(iVar8 + 0x6d90);
        if (local_44c == (char *)0x0) {
          local_458 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar8);
          pcVar4 = local_44c;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_454,auStack_468,local_44c,local_458,uVar6,bVar1);
          *(char *)(iVar8 + 0x6d90) = (char)pcVar4;
        }
      }
    }
    FUN_000d7844(__buffer,__buflen,&local_438);
  }
  if (__buflen == 0) goto LAB_0009d1c6;
  if (__buflen < 0x21) {
    iVar8 = (int)*(char *)(((uint)__buffer >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)__buffer & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(local_444 + -1) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(local_444 + -1) & 7) < iVar8)) {
LAB_0009d1b2:
        iVar8 = (int)*(char *)(((uint)(__buffer + (__buflen >> 1)) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(__buffer + (__buflen >> 1)) & 7) < iVar8))
        goto LAB_0009d1c6;
      }
    }
  }
  else if ((__buflen < 0x41) &&
          ((iVar8 = (int)*(char *)(((uint)__buffer >> 3) + 0x20000000), iVar8 == 0 ||
           ((int)((uint)__buffer & 7) < iVar8)))) {
    iVar8 = (int)*(char *)(((uint)(__buffer + (__buflen >> 2)) >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)(__buffer + (__buflen >> 2)) & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(local_444 + -1) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(local_444 + -1) & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((uint)(__buffer + (__buflen * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(__buffer + (__buflen * 3 >> 2)) & 7) < iVar8))
        goto LAB_0009d1b2;
      }
    }
  }
  local_444 = (char *)__asan_region_is_poisoned(__buffer,__buflen);
  if ((local_444 != (char *)0x0) &&
     (pcVar4 = (char *)FUN_000da72c(*local_448), pcVar4 == (char *)0x0)) {
    iVar8 = FUN_000da774();
    if (iVar8 != 0) {
      local_438 = auStack_42c;
      local_434 = pcVar4;
      local_430 = pcVar4;
      local_2c = pcVar4;
      local_44c = (char *)FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = pcVar4;
      if (*local_450 != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_44c,auStack_468,0,0,0,0);
          }
        }
        else if (*(char *)(iVar8 + 0x6d90) == '\0') {
          local_454 = local_44c;
          local_44c = (char *)FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar8);
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_454,auStack_468,0,local_44c,uVar6,bVar1);
          *(undefined1 *)(iVar8 + 0x6d90) = 0;
        }
      }
      iVar8 = FUN_000da818(&local_438);
      if (iVar8 != 0) goto LAB_0009d1c6;
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,auStack_468,&local_438,local_444,1,__buflen,0,0);
  }
LAB_0009d1c6:
  if (__result != (passwd **)0x0) {
    if ((passwd **)0xfffffffb < __result) {
      local_438 = auStack_42c;
      local_430 = (char *)0x0;
      local_434 = (char *)0x0;
      local_2c = (char *)0x0;
      uVar6 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = (char *)0x0;
      if (*local_450 != 0) {
        local_444 = (char *)FUN_000dbd74();
        if (local_444 == (char *)0x0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar6,auStack_468,0,0,0,0);
          }
        }
        else if (local_444[0x6d90] == '\0') {
          local_44c = (char *)FUN_000dab68();
          uVar7 = FUN_000dab9c(local_444);
          local_444[0x6d90] = '\x01';
          FUN_000e88fc(&local_438,0x100,uVar6,auStack_468,0,local_44c,uVar7,bVar1);
          local_444[0x6d90] = '\0';
        }
      }
      FUN_000d7844(__result,4,&local_438);
    }
    iVar8 = (int)*(char *)(((uint)__result >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)__result & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((int)__result + 3U >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((int)__result + 3U & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((int)__result + 2U >> 3) + 0x20000000);
        if (iVar8 == 0) {
          return iVar3;
        }
        if ((int)((int)__result + 2U & 7) < iVar8) {
          return iVar3;
        }
      }
    }
    iVar8 = __asan_region_is_poisoned(__result,4);
    if ((iVar8 != 0) && (pcVar4 = (char *)FUN_000da72c(*local_448), pcVar4 == (char *)0x0)) {
      iVar5 = FUN_000da774();
      if (iVar5 != 0) {
        local_438 = auStack_42c;
        local_434 = pcVar4;
        local_430 = pcVar4;
        local_2c = pcVar4;
        uVar6 = FUN_000e833c();
        bVar1 = DAT_001899b9;
        local_434 = pcVar4;
        if (*local_450 != 0) {
          local_444 = (char *)FUN_000dbd74();
          if (local_444 == (char *)0x0) {
            if (bVar1 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar6,auStack_468,0,0,0,0);
            }
          }
          else if (local_444[0x6d90] == '\0') {
            local_448 = (char **)FUN_000dab68();
            uVar7 = FUN_000dab9c(local_444);
            local_444[0x6d90] = '\x01';
            FUN_000e88fc(&local_438,0x100,uVar6,auStack_468,0,local_448,uVar7,bVar1);
            local_444[0x6d90] = '\0';
          }
        }
        iVar5 = FUN_000da818(&local_438);
        if (iVar5 != 0) {
          return iVar3;
        }
      }
      uVar6 = FUN_000e833c();
      FUN_000d7bcc(uVar6,auStack_468,&local_438,iVar8,1,4,0,0);
    }
  }
  return iVar3;
}
