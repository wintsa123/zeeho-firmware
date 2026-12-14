// 功能：实现 getaddrinfo：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "getaddrinfo"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：getaddrinfo
// 地址：0x94ab8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int getaddrinfo(char *__name,char *__service,addrinfo *__req,addrinfo **__pai)

{
  byte bVar1;
  undefined1 **ppuVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  sockaddr *psVar11;
  char *pcVar12;
  addrinfo *paVar13;
  undefined4 local_458;
  undefined4 local_454;
  char *local_450;
  uint local_44c;
  char *local_448;
  uint local_444;
  undefined1 **local_440;
  uint local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00094ada. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*DAT_0015b448)();
    return iVar7;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__name != (char *)0x0) {
    iVar7 = (*DAT_0015b100)();
    local_43c = iVar7 + 1;
    if (CARRY4((uint)__name,local_43c)) {
      local_440 = &local_438;
      local_438 = auStack_42c;
      local_434 = 0;
      local_430 = 0;
      local_2c = 0;
      local_450 = (char *)FUN_000e833c();
      local_434 = 0;
      local_44c = (uint)DAT_001899b9;
      if (DAT_0015e9ec != 0) {
        local_444 = FUN_000dbd74();
        if (local_444 == 0) {
          if (local_44c == 0) {
            FUN_000e88fc(local_440,0x100,local_450,&local_458,0,0,0,0);
          }
        }
        else {
          local_448 = (char *)(uint)*(byte *)(local_444 + 0x6d90);
          if (local_448 == (char *)0x0) {
            local_454 = FUN_000dab68();
            uVar3 = local_444;
            uVar4 = FUN_000dab9c(local_444);
            pcVar12 = local_448;
            *(undefined1 *)(uVar3 + 0x6d90) = 1;
            local_444 = uVar3;
            FUN_000e88fc(local_440,0x100,local_450,&local_458,local_448,local_454,uVar4,local_44c);
            *(char *)(local_444 + 0x6d90) = (char)pcVar12;
          }
        }
      }
      FUN_000d7844(__name,local_43c,local_440);
    }
    if (local_43c != 0) {
      if (local_43c < 0x21) {
        iVar9 = (int)*(char *)(((uint)__name >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)__name & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__name + iVar7) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__name + iVar7) & 7) < iVar9)) {
LAB_000938b0:
            iVar7 = (int)*(char *)(((uint)(__name + (local_43c >> 1)) >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)((uint)(__name + (local_43c >> 1)) & 7) < iVar7))
            goto LAB_000938cc;
          }
        }
      }
      else if ((local_43c < 0x41) &&
              ((iVar9 = (int)*(char *)(((uint)__name >> 3) + 0x20000000), iVar9 == 0 ||
               ((int)((uint)__name & 7) < iVar9)))) {
        iVar9 = (int)*(char *)(((uint)(__name + (local_43c >> 2)) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__name + (local_43c >> 2)) & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__name + iVar7) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__name + iVar7) & 7) < iVar9)) {
            iVar7 = (int)*(char *)(((uint)(__name + (local_43c * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)((uint)(__name + (local_43c * 3 >> 2)) & 7) < iVar7))
            goto LAB_000938b0;
          }
        }
      }
      iVar7 = __asan_region_is_poisoned(__name,local_43c);
      if ((iVar7 != 0) && (uVar3 = FUN_000da72c("getaddrinfo"), uVar3 == 0)) {
        local_440 = (undefined1 **)uVar3;
        iVar9 = FUN_000da774();
        ppuVar2 = &local_438;
        if (iVar9 != 0) {
          local_434 = (uint)local_440;
          local_430 = (uint)local_440;
          local_2c = (uint)local_440;
          local_438 = auStack_42c;
          local_444 = (uint)local_440;
          local_440 = &local_438;
          local_448 = (char *)FUN_000e833c();
          local_434 = local_444;
          local_44c = (uint)DAT_001899b9;
          if (DAT_0015e9ec != 0) {
            local_444 = FUN_000dbd74();
            if (local_444 == 0) {
              if (local_44c == 0) {
                FUN_000e88fc(local_440,0x100,local_448,&local_458,0,0,0,0);
              }
            }
            else {
              local_450 = (char *)(uint)*(byte *)(local_444 + 0x6d90);
              if (local_450 == (char *)0x0) {
                local_454 = FUN_000dab68();
                uVar3 = local_444;
                uVar4 = FUN_000dab9c(local_444);
                *(undefined1 *)(uVar3 + 0x6d90) = 1;
                local_444 = uVar3;
                FUN_000e88fc(local_440,0x100,local_448,&local_458,local_450,local_454,uVar4,
                             local_44c);
                *(char *)(local_444 + 0x6d90) = (char)local_450;
              }
            }
          }
          iVar9 = FUN_000da818(local_440);
          ppuVar2 = local_440;
          if (iVar9 != 0) goto LAB_000938cc;
        }
        local_440 = ppuVar2;
        uVar4 = FUN_000e833c();
        FUN_000d7bcc(uVar4,&local_458,local_440,iVar7,0,local_43c,0,0);
      }
    }
  }
LAB_000938cc:
  if (__service != (char *)0x0) {
    iVar7 = (*DAT_0015b100)(__service);
    local_43c = iVar7 + 1;
    if (CARRY4((uint)__service,local_43c)) {
      local_440 = &local_438;
      local_438 = auStack_42c;
      local_434 = 0;
      local_430 = 0;
      local_2c = 0;
      local_450 = (char *)FUN_000e833c();
      local_434 = 0;
      local_44c = (uint)DAT_001899b9;
      if (DAT_0015e9ec != 0) {
        local_444 = FUN_000dbd74();
        if (local_444 == 0) {
          if (local_44c == 0) {
            FUN_000e88fc(local_440,0x100,local_450,&local_458,0,0,0,0);
          }
        }
        else {
          local_448 = (char *)(uint)*(byte *)(local_444 + 0x6d90);
          if (local_448 == (char *)0x0) {
            local_454 = FUN_000dab68();
            uVar3 = local_444;
            uVar4 = FUN_000dab9c(local_444);
            pcVar12 = local_448;
            *(undefined1 *)(uVar3 + 0x6d90) = 1;
            local_444 = uVar3;
            FUN_000e88fc(local_440,0x100,local_450,&local_458,local_448,local_454,uVar4,local_44c);
            *(char *)(local_444 + 0x6d90) = (char)pcVar12;
          }
        }
      }
      FUN_000d7844(__service,local_43c,local_440);
    }
    if (local_43c != 0) {
      if (local_43c < 0x21) {
        iVar9 = (int)*(char *)(((uint)__service >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)__service & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__service + iVar7) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__service + iVar7) & 7) < iVar9)) {
LAB_00093918:
            iVar7 = (int)*(char *)(((uint)(__service + (local_43c >> 1)) >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)((uint)(__service + (local_43c >> 1)) & 7) < iVar7))
            goto LAB_00093934;
          }
        }
      }
      else if ((local_43c < 0x41) &&
              ((iVar9 = (int)*(char *)(((uint)__service >> 3) + 0x20000000), iVar9 == 0 ||
               ((int)((uint)__service & 7) < iVar9)))) {
        iVar9 = (int)*(char *)(((uint)(__service + (local_43c >> 2)) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__service + (local_43c >> 2)) & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__service + iVar7) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__service + iVar7) & 7) < iVar9)) {
            iVar7 = (int)*(char *)(((uint)(__service + (local_43c * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)((uint)(__service + (local_43c * 3 >> 2)) & 7) < iVar7))
            goto LAB_00093918;
          }
        }
      }
      iVar7 = __asan_region_is_poisoned(__service,local_43c);
      if ((iVar7 != 0) && (uVar3 = FUN_000da72c("getaddrinfo"), uVar3 == 0)) {
        local_440 = (undefined1 **)uVar3;
        iVar9 = FUN_000da774();
        ppuVar2 = &local_438;
        if (iVar9 != 0) {
          local_434 = (uint)local_440;
          local_430 = (uint)local_440;
          local_2c = (uint)local_440;
          local_438 = auStack_42c;
          local_444 = (uint)local_440;
          local_440 = &local_438;
          local_448 = (char *)FUN_000e833c();
          local_434 = local_444;
          local_44c = (uint)DAT_001899b9;
          if (DAT_0015e9ec != 0) {
            local_444 = FUN_000dbd74();
            if (local_444 == 0) {
              if (local_44c == 0) {
                FUN_000e88fc(local_440,0x100,local_448,&local_458,0,0,0,0);
              }
            }
            else {
              local_450 = (char *)(uint)*(byte *)(local_444 + 0x6d90);
              if (local_450 == (char *)0x0) {
                local_454 = FUN_000dab68();
                uVar3 = local_444;
                uVar4 = FUN_000dab9c(local_444);
                *(undefined1 *)(uVar3 + 0x6d90) = 1;
                local_444 = uVar3;
                FUN_000e88fc(local_440,0x100,local_448,&local_458,local_450,local_454,uVar4,
                             local_44c);
                *(char *)(local_444 + 0x6d90) = (char)local_450;
              }
            }
          }
          iVar9 = FUN_000da818(local_440);
          ppuVar2 = local_440;
          if (iVar9 != 0) goto LAB_00093934;
        }
        local_440 = ppuVar2;
        uVar4 = FUN_000e833c();
        FUN_000d7bcc(uVar4,&local_458,local_440,iVar7,0,local_43c,0,0);
      }
    }
  }
LAB_00093934:
  if (__req != (addrinfo *)0x0) {
    if (__req < (addrinfo *)0xffffffe0) {
      iVar7 = (int)*(char *)(((uint)__req >> 3) + 0x20000000);
      if (iVar7 == 0) goto LAB_0009394e;
LAB_00093b5e:
      if ((int)((uint)__req & 7) < iVar7) goto LAB_0009394e;
    }
    else {
      local_440 = &local_438;
      local_438 = auStack_42c;
      local_434 = 0;
      local_430 = 0;
      local_2c = 0;
      local_444 = FUN_000e833c();
      local_440[1] = (undefined1 *)0x0;
      bVar1 = DAT_001899b9;
      if (DAT_0015e9ec != 0) {
        local_43c = FUN_000dbd74();
        if (local_43c == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_440,0x100,local_444,&local_458,0,0,0,0);
          }
        }
        else {
          local_448 = (char *)(uint)*(byte *)(local_43c + 0x6d90);
          if (local_448 == (char *)0x0) {
            local_44c = FUN_000dab68();
            uVar3 = local_43c;
            uVar4 = FUN_000dab9c(local_43c);
            pcVar12 = local_448;
            *(undefined1 *)(uVar3 + 0x6d90) = 1;
            local_43c = uVar3;
            FUN_000e88fc(local_440,0x100,local_444,&local_458,local_448,local_44c,uVar4,bVar1);
            *(char *)(local_43c + 0x6d90) = (char)pcVar12;
          }
        }
      }
      FUN_000d7844(__req,0x20,local_440);
      iVar7 = (int)*(char *)(((uint)__req >> 3) + 0x20000000);
      if (iVar7 != 0) goto LAB_00093b5e;
LAB_0009394e:
      puVar8 = (undefined1 *)((int)&__req->ai_next + 3);
      iVar7 = (int)*(char *)(((uint)puVar8 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)puVar8 & 7) < iVar7)) {
        iVar7 = (int)*(char *)(((uint)&__req->ai_addrlen >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)&__req->ai_addrlen & 7) < iVar7)) goto LAB_00093976;
      }
    }
    local_43c = __asan_region_is_poisoned(__req,0x20);
    if ((local_43c != 0) && (uVar3 = FUN_000da72c("getaddrinfo"), uVar3 == 0)) {
      iVar7 = FUN_000da774();
      if (iVar7 == 0) {
        local_440 = &local_438;
      }
      else {
        local_438 = auStack_42c;
        local_440 = &local_438;
        local_434 = uVar3;
        local_430 = uVar3;
        local_2c = uVar3;
        local_444 = FUN_000e833c();
        bVar1 = DAT_001899b9;
        uVar10 = local_444;
        local_434 = uVar3;
        if (DAT_0015e9ec != 0) {
          iVar7 = FUN_000dbd74();
          if (iVar7 == 0) {
            uVar10 = local_444;
            if (bVar1 == 0) {
              FUN_000e88fc(local_440,0x100,local_444,&local_458,0,0,0,0);
              uVar10 = local_444;
            }
          }
          else {
            uVar10 = (uint)*(byte *)(iVar7 + 0x6d90);
            if (uVar10 == 0) {
              local_44c = local_444;
              local_444 = uVar10;
              local_448 = (char *)FUN_000dab68();
              uVar4 = FUN_000dab9c(iVar7);
              uVar3 = local_444;
              *(undefined1 *)(iVar7 + 0x6d90) = 1;
              FUN_000e88fc(local_440,0x100,local_44c,&local_458,local_444,local_448,uVar4,bVar1);
              *(char *)(iVar7 + 0x6d90) = (char)uVar3;
              uVar10 = local_444;
            }
          }
        }
        local_444 = uVar10;
        iVar7 = FUN_000da818(local_440);
        if (iVar7 != 0) goto LAB_00093976;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_458,local_440,local_43c,0,0x20,0,0);
    }
  }
LAB_00093976:
  local_444 = (*DAT_0015b448)(__name,__service,__req,__pai);
  if (local_444 != 0 || __pai == (addrinfo **)0x0) {
    return local_444;
  }
  if (__pai < (addrinfo **)0xfffffffc) {
    iVar7 = (int)*(char *)(((uint)__pai >> 3) + 0x20000000);
    if (iVar7 == 0) goto LAB_000939ba;
LAB_0009401c:
    if ((int)((uint)__pai & 7) < iVar7) goto LAB_000939ba;
  }
  else {
    local_440 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    uVar4 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(local_440,0x100,uVar4,&local_458,0,0,0,0);
        }
      }
      else {
        local_43c = (uint)*(byte *)(iVar7 + 0x6d90);
        if (local_43c == 0) {
          uVar5 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar7);
          uVar3 = local_43c;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(local_440,0x100,uVar4,&local_458,local_43c,uVar5,uVar6,bVar1);
          *(char *)(iVar7 + 0x6d90) = (char)uVar3;
        }
      }
    }
    FUN_000d7844(__pai,4,local_440);
    iVar7 = (int)*(char *)(((uint)__pai >> 3) + 0x20000000);
    if (iVar7 != 0) goto LAB_0009401c;
LAB_000939ba:
    iVar7 = (int)*(char *)(((int)__pai + 3U >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((int)__pai + 3U & 7) < iVar7)) {
      iVar7 = (int)*(char *)(((int)__pai + 2U >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((int)__pai + 2U & 7) < iVar7)) goto LAB_000939e2;
    }
  }
  iVar7 = __asan_region_is_poisoned(__pai,4);
  if ((iVar7 != 0) && (uVar3 = FUN_000da72c("getaddrinfo"), uVar3 == 0)) {
    iVar9 = FUN_000da774();
    local_440 = &local_438;
    if (iVar9 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar3;
      local_430 = uVar3;
      local_2c = uVar3;
      uVar4 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = uVar3;
      if (DAT_0015e9ec != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_440,0x100,uVar4,&local_458,0,0,0,0);
          }
        }
        else {
          local_43c = (uint)*(byte *)(iVar9 + 0x6d90);
          if (local_43c == 0) {
            uVar5 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar9);
            uVar3 = local_43c;
            *(undefined1 *)(iVar9 + 0x6d90) = 1;
            FUN_000e88fc(local_440,0x100,uVar4,&local_458,local_43c,uVar5,uVar6,bVar1);
            *(char *)(iVar9 + 0x6d90) = (char)uVar3;
          }
        }
      }
      iVar9 = FUN_000da818(local_440);
      if (iVar9 != 0) goto LAB_000939e2;
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_458,local_440,iVar7,1,4,0,0);
  }
LAB_000939e2:
  paVar13 = *__pai;
  if (paVar13 != (addrinfo *)0x0) {
    local_448 = "getaddrinfo";
    local_450 = "getaddrinfo";
    local_440 = (undefined1 **)&DAT_0015aef8;
    do {
      if ((addrinfo *)0xffffffdf < paVar13) {
        local_438 = auStack_42c;
        local_430 = 0;
        local_434 = 0;
        local_2c = 0;
        uVar4 = FUN_000e833c();
        bVar1 = DAT_001899b9;
        local_434 = 0;
        if (DAT_0015e9ec != 0) {
          iVar7 = FUN_000dbd74();
          if (iVar7 == 0) {
            if (bVar1 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar4,&local_458,0,0,0,0);
            }
          }
          else {
            local_43c = (uint)*(byte *)(iVar7 + 0x6d90);
            if (local_43c == 0) {
              local_44c = FUN_000dab68();
              uVar5 = FUN_000dab9c(iVar7);
              uVar3 = local_43c;
              *(undefined1 *)(iVar7 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar4,&local_458,local_43c,local_44c,uVar5,bVar1);
              *(char *)(iVar7 + 0x6d90) = (char)uVar3;
            }
          }
        }
        FUN_000d7844(paVar13,0x20,&local_438);
      }
      iVar7 = (int)*(char *)(((uint)paVar13 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)paVar13 & 7) < iVar7)) {
        puVar8 = (undefined1 *)((int)&paVar13->ai_next + 3);
        iVar7 = (int)*(char *)(((uint)puVar8 >> 3) + 0x20000000);
        if ((iVar7 != 0) && (iVar7 <= (int)((uint)puVar8 & 7))) goto LAB_00093b0c;
        iVar7 = (int)*(char *)(((uint)&paVar13->ai_addrlen >> 3) + 0x20000000);
        if ((iVar7 != 0) && (iVar7 <= (int)((uint)&paVar13->ai_addrlen & 7))) goto LAB_00093b0c;
      }
      else {
LAB_00093b0c:
        iVar7 = __asan_region_is_poisoned(paVar13,0x20);
        if ((iVar7 != 0) && (uVar3 = FUN_000da72c(local_448), uVar3 == 0)) {
          iVar9 = FUN_000da774();
          if (iVar9 != 0) {
            local_438 = auStack_42c;
            local_434 = uVar3;
            local_430 = uVar3;
            local_2c = uVar3;
            uVar4 = FUN_000e833c();
            bVar1 = DAT_001899b9;
            local_434 = uVar3;
            if (DAT_0015e9ec != 0) {
              local_43c = FUN_000dbd74();
              if (local_43c == 0) {
                if (bVar1 == 0) {
                  FUN_000e88fc(&local_438,0x100,uVar4,&local_458,0,0,0,0);
                }
              }
              else {
                local_44c = (uint)*(byte *)(local_43c + 0x6d90);
                if (local_44c == 0) {
                  local_454 = FUN_000dab68();
                  uVar10 = local_43c;
                  uVar5 = FUN_000dab9c(local_43c);
                  uVar3 = local_44c;
                  *(undefined1 *)(uVar10 + 0x6d90) = 1;
                  local_43c = uVar10;
                  FUN_000e88fc(&local_438,0x100,uVar4,&local_458,local_44c,local_454,uVar5,bVar1);
                  *(char *)(local_43c + 0x6d90) = (char)uVar3;
                }
              }
            }
            iVar9 = FUN_000da818(&local_438);
            if (iVar9 != 0) goto LAB_00093a32;
          }
          uVar4 = FUN_000e833c();
          FUN_000d7bcc(uVar4,&local_458,&local_438,iVar7,1,0x20,0,0);
        }
      }
LAB_00093a32:
      psVar11 = paVar13->ai_addr;
      if (psVar11 != (sockaddr *)0x0) {
        uVar3 = paVar13->ai_addrlen;
        local_43c = uVar3;
        if (CARRY4((uint)psVar11,uVar3)) {
          local_438 = auStack_42c;
          local_430 = 0;
          local_434 = 0;
          local_2c = 0;
          local_454 = FUN_000e833c();
          bVar1 = DAT_001899b9;
          local_434 = 0;
          if (DAT_0015e9ec != 0) {
            iVar7 = FUN_000dbd74();
            if (iVar7 == 0) {
              if (bVar1 == 0) {
                FUN_000e88fc(&local_438,0x100,local_454,&local_458,0,0,0,0);
              }
            }
            else {
              local_44c = (uint)*(byte *)(iVar7 + 0x6d90);
              if (local_44c == 0) {
                local_458 = FUN_000dab68();
                uVar4 = FUN_000dab9c(iVar7);
                uVar10 = local_44c;
                *(undefined1 *)(iVar7 + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,local_454,&local_458,local_44c,local_458,uVar4,bVar1);
                *(char *)(iVar7 + 0x6d90) = (char)uVar10;
              }
            }
          }
          FUN_000d7844(psVar11,local_43c,&local_438);
        }
        if (local_43c != 0) {
          if (local_43c < 0x21) {
            iVar7 = (int)*(char *)(((uint)psVar11 >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)((uint)psVar11 & 7) < iVar7)) {
              iVar7 = (int)*(char *)(((uint)(psVar11->sa_data + (uVar3 - 3)) >> 3) + 0x20000000);
              if ((iVar7 == 0) || ((int)((uint)(psVar11->sa_data + (uVar3 - 3)) & 7) < iVar7)) {
LAB_00093a72:
                iVar7 = (int)*(char *)(((uint)(psVar11->sa_data + ((local_43c >> 1) - 2)) >> 3) +
                                      0x20000000);
                if ((iVar7 == 0) ||
                   ((int)((uint)(psVar11->sa_data + ((local_43c >> 1) - 2)) & 7) < iVar7))
                goto LAB_00093a88;
              }
            }
          }
          else if ((local_43c < 0x41) &&
                  ((iVar7 = (int)*(char *)(((uint)psVar11 >> 3) + 0x20000000), iVar7 == 0 ||
                   ((int)((uint)psVar11 & 7) < iVar7)))) {
            iVar7 = (int)*(char *)(((uint)(psVar11->sa_data + ((local_43c >> 2) - 2)) >> 3) +
                                  0x20000000);
            if ((iVar7 == 0) ||
               ((int)((uint)(psVar11->sa_data + ((local_43c >> 2) - 2)) & 7) < iVar7)) {
              iVar7 = (int)*(char *)(((uint)(psVar11->sa_data + (uVar3 - 3)) >> 3) + 0x20000000);
              if ((iVar7 == 0) || ((int)((uint)(psVar11->sa_data + (uVar3 - 3)) & 7) < iVar7)) {
                iVar7 = (int)*(char *)(((uint)(psVar11->sa_data + ((local_43c * 3 >> 2) - 2)) >> 3)
                                      + 0x20000000);
                if ((iVar7 == 0) ||
                   ((int)((uint)(psVar11->sa_data + ((local_43c * 3 >> 2) - 2)) & 7) < iVar7))
                goto LAB_00093a72;
              }
            }
          }
          iVar7 = __asan_region_is_poisoned(psVar11,local_43c);
          if ((iVar7 != 0) && (uVar3 = FUN_000da72c(local_450), uVar3 == 0)) {
            iVar9 = FUN_000da774();
            if (iVar9 != 0) {
              local_438 = auStack_42c;
              local_434 = uVar3;
              local_430 = uVar3;
              local_2c = uVar3;
              uVar4 = FUN_000e833c();
              bVar1 = DAT_001899b9;
              local_434 = uVar3;
              if (DAT_0015e9ec != 0) {
                iVar9 = FUN_000dbd74();
                if (iVar9 == 0) {
                  if (bVar1 == 0) {
                    FUN_000e88fc(&local_438,0x100,uVar4,&local_458,0,0,0,0);
                  }
                }
                else {
                  local_44c = (uint)*(byte *)(iVar9 + 0x6d90);
                  if (local_44c == 0) {
                    local_454 = FUN_000dab68();
                    uVar5 = FUN_000dab9c(iVar9);
                    uVar3 = local_44c;
                    *(undefined1 *)(iVar9 + 0x6d90) = 1;
                    FUN_000e88fc(&local_438,0x100,uVar4,&local_458,local_44c,local_454,uVar5,bVar1);
                    *(char *)(iVar9 + 0x6d90) = (char)uVar3;
                  }
                }
              }
              iVar9 = FUN_000da818(&local_438);
              if (iVar9 != 0) goto LAB_00093a88;
            }
            uVar4 = FUN_000e833c();
            FUN_000d7bcc(uVar4,&local_458,&local_438,iVar7,1,local_43c,0,0);
          }
        }
      }
LAB_00093a88:
      pcVar12 = paVar13->ai_canonname;
      if (pcVar12 != (char *)0x0) {
        iVar7 = (*(code *)local_440[0x82])(pcVar12);
        local_43c = iVar7 + 1;
        if (CARRY4((uint)pcVar12,local_43c)) {
          local_438 = auStack_42c;
          local_430 = 0;
          local_434 = 0;
          local_2c = 0;
          local_454 = FUN_000e833c();
          bVar1 = DAT_001899b9;
          local_434 = 0;
          if (DAT_0015e9ec != 0) {
            iVar9 = FUN_000dbd74();
            if (iVar9 == 0) {
              if (bVar1 == 0) {
                FUN_000e88fc(&local_438,0x100,local_454,&local_458,0,0,0,0);
              }
            }
            else {
              local_44c = (uint)*(byte *)(iVar9 + 0x6d90);
              if (local_44c == 0) {
                local_458 = FUN_000dab68();
                uVar4 = FUN_000dab9c(iVar9);
                uVar3 = local_44c;
                *(undefined1 *)(iVar9 + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,local_454,&local_458,local_44c,local_458,uVar4,bVar1);
                *(char *)(iVar9 + 0x6d90) = (char)uVar3;
              }
            }
          }
          FUN_000d7844(pcVar12,local_43c,&local_438);
        }
        if (local_43c != 0) {
          if (local_43c < 0x21) {
            iVar9 = (int)*(char *)(((uint)pcVar12 >> 3) + 0x20000000);
            if ((iVar9 == 0) || ((int)((uint)pcVar12 & 7) < iVar9)) {
              iVar9 = (int)*(char *)(((uint)(pcVar12 + iVar7) >> 3) + 0x20000000);
              if ((iVar9 == 0) || ((int)((uint)(pcVar12 + iVar7) & 7) < iVar9)) {
LAB_00093ad2:
                iVar7 = (int)*(char *)(((uint)(pcVar12 + (local_43c >> 1)) >> 3) + 0x20000000);
                if ((iVar7 == 0) || ((int)((uint)(pcVar12 + (local_43c >> 1)) & 7) < iVar7))
                goto LAB_00093ae8;
              }
            }
          }
          else if ((local_43c < 0x41) &&
                  ((iVar9 = (int)*(char *)(((uint)pcVar12 >> 3) + 0x20000000), iVar9 == 0 ||
                   ((int)((uint)pcVar12 & 7) < iVar9)))) {
            iVar9 = (int)*(char *)(((uint)(pcVar12 + (local_43c >> 2)) >> 3) + 0x20000000);
            if ((iVar9 == 0) || ((int)((uint)(pcVar12 + (local_43c >> 2)) & 7) < iVar9)) {
              iVar9 = (int)*(char *)(((uint)(pcVar12 + iVar7) >> 3) + 0x20000000);
              if ((iVar9 == 0) || ((int)((uint)(pcVar12 + iVar7) & 7) < iVar9)) {
                iVar7 = (int)*(char *)(((uint)(pcVar12 + (local_43c * 3 >> 2)) >> 3) + 0x20000000);
                if ((iVar7 == 0) || ((int)((uint)(pcVar12 + (local_43c * 3 >> 2)) & 7) < iVar7))
                goto LAB_00093ad2;
              }
            }
          }
          iVar7 = __asan_region_is_poisoned(pcVar12,local_43c);
          if ((iVar7 != 0) && (uVar3 = FUN_000da72c("getaddrinfo"), uVar3 == 0)) {
            iVar9 = FUN_000da774();
            if (iVar9 != 0) {
              local_438 = auStack_42c;
              local_434 = uVar3;
              local_430 = uVar3;
              local_2c = uVar3;
              uVar4 = FUN_000e833c();
              bVar1 = DAT_001899b9;
              local_434 = uVar3;
              if (DAT_0015e9ec != 0) {
                iVar9 = FUN_000dbd74();
                if (iVar9 == 0) {
                  if (bVar1 == 0) {
                    FUN_000e88fc(&local_438,0x100,uVar4,&local_458,0,0,0,0);
                  }
                }
                else {
                  local_44c = (uint)*(byte *)(iVar9 + 0x6d90);
                  if (local_44c == 0) {
                    local_454 = FUN_000dab68();
                    uVar5 = FUN_000dab9c(iVar9);
                    uVar3 = local_44c;
                    *(undefined1 *)(iVar9 + 0x6d90) = 1;
                    FUN_000e88fc(&local_438,0x100,uVar4,&local_458,local_44c,local_454,uVar5,bVar1);
                    *(char *)(iVar9 + 0x6d90) = (char)uVar3;
                  }
                }
              }
              iVar9 = FUN_000da818(&local_438);
              if (iVar9 != 0) goto LAB_00093ae8;
            }
            uVar4 = FUN_000e833c();
            FUN_000d7bcc(uVar4,&local_458,&local_438,iVar7,1,local_43c,0,0);
          }
        }
      }
LAB_00093ae8:
      paVar13 = paVar13->ai_next;
    } while (paVar13 != (addrinfo *)0x0);
  }
  return local_444;
}
