// 功能：实现 strtok：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "strtok"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：strtok
// 地址：0xa3c0c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * strtok(char *__s,char *__delim)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  undefined1 *local_440;
  char *local_43c;
  undefined1 *local_438;
  char *local_434;
  char *local_430;
  undefined1 auStack_42c [1024];
  char *local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000a3c26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar8 = (char *)(*DAT_0015b4b8)();
    return pcVar8;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (DAT_00189a34 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000a3c4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar8 = (char *)(*DAT_0015b4b8)(__s,__delim);
    return pcVar8;
  }
  pcVar8 = (char *)(uint)DAT_00189a31;
  local_440 = &DAT_001899a8;
  if (pcVar8 != (char *)0x0) {
    if (__s != (char *)0x0) {
      iVar4 = (*DAT_0015b100)();
      local_43c = (char *)(iVar4 + 1);
      if (CARRY4((uint)__s,(uint)local_43c)) {
        local_438 = auStack_42c;
        local_430 = (char *)0x0;
        local_434 = (char *)0x0;
        local_2c = (char *)0x0;
        local_448 = FUN_000e833c();
        local_434 = (char *)0x0;
        cVar1 = local_440[0x11];
        if (DAT_0015e9ec != 0) {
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
        FUN_000d7844(__s,local_43c,&local_438);
      }
      if (local_43c != (char *)0x0) {
        if (local_43c < 0x21) {
          iVar9 = (int)*(char *)(((uint)__s >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)__s & 7) < iVar9)) {
            iVar9 = (int)*(char *)(((uint)(__s + iVar4) >> 3) + 0x20000000);
            if ((iVar9 == 0) || ((int)((uint)(__s + iVar4) & 7) < iVar9)) {
LAB_000a2d80:
              iVar4 = (int)*(char *)(((uint)(__s + ((uint)local_43c >> 1)) >> 3) + 0x20000000);
              if ((iVar4 == 0) || ((int)((uint)(__s + ((uint)local_43c >> 1)) & 7) < iVar4))
              goto LAB_000a2d96;
            }
          }
        }
        else if ((local_43c < 0x41) &&
                ((iVar9 = (int)*(char *)(((uint)__s >> 3) + 0x20000000), iVar9 == 0 ||
                 ((int)((uint)__s & 7) < iVar9)))) {
          iVar9 = (int)*(char *)(((uint)(__s + ((uint)local_43c >> 2)) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__s + ((uint)local_43c >> 2)) & 7) < iVar9)) {
            iVar9 = (int)*(char *)(((uint)(__s + iVar4) >> 3) + 0x20000000);
            if ((iVar9 == 0) || ((int)((uint)(__s + iVar4) & 7) < iVar9)) {
              iVar4 = (int)*(char *)(((uint)(__s + ((uint)((int)local_43c * 3) >> 2)) >> 3) +
                                    0x20000000);
              if ((iVar4 == 0) ||
                 ((int)((uint)(__s + ((uint)((int)local_43c * 3) >> 2)) & 7) < iVar4))
              goto LAB_000a2d80;
            }
          }
        }
        iVar4 = __asan_region_is_poisoned(__s,local_43c);
        if ((iVar4 != 0) && (pcVar8 = (char *)FUN_000da72c("strtok"), pcVar8 == (char *)0x0)) {
          iVar9 = FUN_000da774();
          if (iVar9 != 0) {
            local_438 = auStack_42c;
            local_434 = pcVar8;
            local_430 = pcVar8;
            local_2c = pcVar8;
            uVar6 = FUN_000e833c();
            local_444 = (uint)(byte)local_440[0x11];
            local_434 = pcVar8;
            if (DAT_0015e9ec != 0) {
              iVar9 = FUN_000dbd74();
              if (iVar9 == 0) {
                if (local_444 == 0) {
                  FUN_000e88fc(&local_438,0x100,uVar6,auStack_450,0,0,0,0);
                }
              }
              else {
                local_448 = (uint)*(byte *)(iVar9 + 0x6d90);
                if (local_448 == 0) {
                  local_44c = FUN_000dab68();
                  uVar7 = FUN_000dab9c(iVar9);
                  uVar2 = local_448;
                  *(undefined1 *)(iVar9 + 0x6d90) = 1;
                  FUN_000e88fc(&local_438,0x100,uVar6,auStack_450,local_448,local_44c,uVar7,
                               local_444);
                  *(char *)(iVar9 + 0x6d90) = (char)uVar2;
                }
              }
            }
            iVar9 = FUN_000da818(&local_438);
            if (iVar9 != 0) goto LAB_000a2d96;
          }
          uVar6 = FUN_000e833c();
          FUN_000d7bcc(uVar6,auStack_450,&local_438,iVar4,0,local_43c,0,0);
        }
      }
    }
LAB_000a2d96:
    iVar4 = (*DAT_0015b100)(__delim);
    local_43c = (char *)(iVar4 + 1);
    if (CARRY4((uint)__delim,(uint)local_43c)) {
      local_438 = auStack_42c;
      local_430 = (char *)0x0;
      local_434 = (char *)0x0;
      local_2c = (char *)0x0;
      local_448 = FUN_000e833c();
      local_434 = (char *)0x0;
      cVar1 = local_440[0x11];
      if (DAT_0015e9ec != 0) {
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
      FUN_000d7844(__delim,local_43c,&local_438);
    }
    if (local_43c == (char *)0x0) goto LAB_000a2dfc;
    if (local_43c < 0x21) {
      iVar9 = (int)*(char *)(((uint)__delim >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)__delim & 7) < iVar9)) {
        iVar9 = (int)*(char *)(((uint)(__delim + iVar4) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__delim + iVar4) & 7) < iVar9)) {
LAB_000a2de0:
          iVar4 = (int)*(char *)(((uint)(__delim + ((uint)local_43c >> 1)) >> 3) + 0x20000000);
          if ((iVar4 == 0) || ((int)((uint)(__delim + ((uint)local_43c >> 1)) & 7) < iVar4))
          goto LAB_000a2dfc;
        }
      }
    }
    else if ((local_43c < 0x41) &&
            ((iVar9 = (int)*(char *)(((uint)__delim >> 3) + 0x20000000), iVar9 == 0 ||
             ((int)((uint)__delim & 7) < iVar9)))) {
      iVar9 = (int)*(char *)(((uint)(__delim + ((uint)local_43c >> 2)) >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)(__delim + ((uint)local_43c >> 2)) & 7) < iVar9)) {
        iVar9 = (int)*(char *)(((uint)(__delim + iVar4) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__delim + iVar4) & 7) < iVar9)) {
          iVar4 = (int)*(char *)(((uint)(__delim + ((uint)((int)local_43c * 3) >> 2)) >> 3) +
                                0x20000000);
          if ((iVar4 == 0) ||
             ((int)((uint)(__delim + ((uint)((int)local_43c * 3) >> 2)) & 7) < iVar4))
          goto LAB_000a2de0;
        }
      }
    }
    iVar4 = __asan_region_is_poisoned(__delim,local_43c);
    if ((iVar4 != 0) && (pcVar8 = (char *)FUN_000da72c("strtok"), pcVar8 == (char *)0x0)) {
      iVar9 = FUN_000da774();
      if (iVar9 != 0) {
        local_438 = auStack_42c;
        local_434 = pcVar8;
        local_430 = pcVar8;
        local_2c = pcVar8;
        uVar6 = FUN_000e833c();
        cVar1 = local_440[0x11];
        local_434 = pcVar8;
        if (DAT_0015e9ec != 0) {
          iVar9 = FUN_000dbd74();
          if (iVar9 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,uVar6,auStack_450,0,0,0,0);
            }
          }
          else {
            local_440 = (undefined1 *)(uint)*(byte *)(iVar9 + 0x6d90);
            if (local_440 == (undefined1 *)0x0) {
              local_444 = FUN_000dab68();
              uVar7 = FUN_000dab9c(iVar9);
              puVar3 = local_440;
              *(undefined1 *)(iVar9 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar6,auStack_450,local_440,local_444,uVar7,cVar1);
              *(char *)(iVar9 + 0x6d90) = (char)puVar3;
            }
          }
        }
        iVar9 = FUN_000da818(&local_438);
        if (iVar9 != 0) goto LAB_000a2dfc;
      }
      uVar6 = FUN_000e833c();
      FUN_000d7bcc(uVar6,auStack_450,&local_438,iVar4,0,local_43c,0,0);
    }
LAB_000a2dfc:
    pcVar8 = (char *)(*DAT_0015b4b8)(__s,__delim);
    return pcVar8;
  }
  if (__s != (char *)0x0) {
    if (__s == (char *)0xffffffff) {
      local_438 = auStack_42c;
      local_434 = pcVar8;
      local_430 = pcVar8;
      local_2c = pcVar8;
      uVar6 = FUN_000e833c();
      cVar1 = local_440[0x11];
      local_434 = pcVar8;
      if (DAT_0015e9ec != 0) {
        local_43c = (char *)FUN_000dbd74();
        if (local_43c == (char *)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar6,auStack_450,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)((int)local_43c + 0x6d90);
          if (local_444 == 0) {
            local_448 = FUN_000dab68();
            pcVar8 = local_43c;
            uVar7 = FUN_000dab9c(local_43c);
            uVar2 = local_444;
            *(undefined1 *)((int)pcVar8 + 0x6d90) = 1;
            local_43c = pcVar8;
            FUN_000e88fc(&local_438,0x100,uVar6,auStack_450,local_444,local_448,uVar7,cVar1);
            *(char *)((int)local_43c + 0x6d90) = (char)uVar2;
          }
        }
      }
      FUN_000d7844(0xffffffff,1,&local_438);
    }
    iVar4 = (int)*(char *)(((uint)__s >> 3) + 0x20000000);
    if ((((iVar4 != 0) && (iVar4 <= (int)((uint)__s & 7))) &&
        (local_43c = (char *)__asan_region_is_poisoned(__s,1), local_43c != (char *)0x0)) &&
       (pcVar8 = (char *)FUN_000da72c("strtok"), pcVar8 == (char *)0x0)) {
      iVar4 = FUN_000da774();
      if (iVar4 != 0) {
        local_438 = auStack_42c;
        local_434 = pcVar8;
        local_430 = pcVar8;
        local_2c = pcVar8;
        local_444 = FUN_000e833c();
        cVar1 = local_440[0x11];
        local_434 = pcVar8;
        if (DAT_0015e9ec != 0) {
          iVar4 = FUN_000dbd74();
          if (iVar4 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
            }
          }
          else if (*(char *)(iVar4 + 0x6d90) == '\0') {
            local_448 = local_444;
            local_444 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar4);
            *(undefined1 *)(iVar4 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,local_444,uVar6,cVar1);
            *(undefined1 *)(iVar4 + 0x6d90) = 0;
          }
        }
        iVar4 = FUN_000da818(&local_438);
        if (iVar4 != 0) goto LAB_000a2e32;
      }
      uVar6 = FUN_000e833c();
      FUN_000d7bcc(uVar6,auStack_450,&local_438,local_43c,0,1,0,0);
    }
  }
LAB_000a2e32:
  if (__delim == (char *)0xffffffff) {
    local_438 = auStack_42c;
    local_430 = (char *)0x0;
    local_434 = (char *)0x0;
    local_2c = (char *)0x0;
    uVar6 = FUN_000e833c();
    local_434 = (char *)0x0;
    cVar1 = local_440[0x11];
    if (DAT_0015e9ec != 0) {
      local_43c = (char *)FUN_000dbd74();
      if (local_43c == (char *)0x0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar6,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)((int)local_43c + 0x6d90);
        if (local_444 == 0) {
          local_448 = FUN_000dab68();
          pcVar8 = local_43c;
          uVar7 = FUN_000dab9c(local_43c);
          uVar2 = local_444;
          *(undefined1 *)((int)pcVar8 + 0x6d90) = 1;
          local_43c = pcVar8;
          FUN_000e88fc(&local_438,0x100,uVar6,auStack_450,local_444,local_448,uVar7,cVar1);
          *(char *)((int)local_43c + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(0xffffffff,1,&local_438);
  }
  iVar4 = (int)*(char *)(((uint)__delim >> 3) + 0x20000000);
  if (((iVar4 != 0) && (iVar4 <= (int)((uint)__delim & 7))) &&
     ((local_43c = (char *)__asan_region_is_poisoned(__delim,1), local_43c != (char *)0x0 &&
      (pcVar8 = (char *)FUN_000da72c("strtok"), pcVar8 == (char *)0x0)))) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = pcVar8;
      local_430 = pcVar8;
      local_2c = pcVar8;
      local_444 = FUN_000e833c();
      cVar1 = local_440[0x11];
      local_434 = pcVar8;
      if (DAT_0015e9ec != 0) {
        iVar4 = FUN_000dbd74();
        if (iVar4 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar4 + 0x6d90) == '\0') {
          local_448 = local_444;
          local_444 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar4);
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,local_444,uVar6,cVar1);
          *(undefined1 *)(iVar4 + 0x6d90) = 0;
        }
      }
      iVar4 = FUN_000da818(&local_438);
      if (iVar4 != 0) goto LAB_000a2e48;
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,auStack_450,&local_438,local_43c,0,1,0,0);
  }
LAB_000a2e48:
  pcVar8 = (char *)(*DAT_0015b4b8)(__s,__delim);
  if (pcVar8 == (char *)0x0) {
    if (__s == (char *)0x0) {
      return (char *)0x0;
    }
    iVar4 = (*DAT_0015b100)(__s);
    local_43c = (char *)(iVar4 + 1);
    if (CARRY4((uint)__s,(uint)local_43c)) {
      local_438 = auStack_42c;
      local_434 = pcVar8;
      local_430 = pcVar8;
      local_2c = pcVar8;
      local_444 = FUN_000e833c();
      cVar1 = local_440[0x11];
      local_434 = pcVar8;
      if (DAT_0015e9ec != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar9 + 0x6d90) == '\0') {
          local_448 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar9);
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,local_448,uVar6,cVar1);
          *(undefined1 *)(iVar9 + 0x6d90) = 0;
        }
      }
      FUN_000d7844(__s,local_43c,&local_438);
    }
    if (local_43c == (char *)0x0) {
      return (char *)0x0;
    }
    if (local_43c < 0x21) {
      iVar9 = (int)*(char *)(((uint)__s >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)__s & 7) < iVar9)) {
        iVar9 = (int)*(char *)(((uint)(__s + iVar4) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__s + iVar4) & 7) < iVar9)) {
LAB_000a3158:
          iVar4 = (int)*(char *)(((uint)(__s + ((uint)local_43c >> 1)) >> 3) + 0x20000000);
          if (iVar4 == 0) {
            return (char *)0x0;
          }
          if ((int)((uint)(__s + ((uint)local_43c >> 1)) & 7) < iVar4) {
            return (char *)0x0;
          }
        }
      }
    }
    else if ((local_43c < 0x41) &&
            ((iVar9 = (int)*(char *)(((uint)__s >> 3) + 0x20000000), iVar9 == 0 ||
             ((int)((uint)__s & 7) < iVar9)))) {
      iVar9 = (int)*(char *)(((uint)(__s + ((uint)local_43c >> 2)) >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)(__s + ((uint)local_43c >> 2)) & 7) < iVar9)) {
        iVar9 = (int)*(char *)(((uint)(__s + iVar4) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__s + iVar4) & 7) < iVar9)) {
          iVar4 = (int)*(char *)(((uint)(__s + ((uint)((int)local_43c * 3) >> 2)) >> 3) + 0x20000000
                                );
          if ((iVar4 == 0) || ((int)((uint)(__s + ((uint)((int)local_43c * 3) >> 2)) & 7) < iVar4))
          goto LAB_000a3158;
        }
      }
    }
    pcVar5 = (char *)__asan_region_is_poisoned(__s,local_43c);
    if (pcVar5 == (char *)0x0) {
      return (char *)0x0;
    }
    pcVar10 = (char *)FUN_000da72c("strtok");
    if (pcVar10 != (char *)0x0) {
      return (char *)0x0;
    }
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = pcVar10;
      local_430 = pcVar10;
      local_2c = pcVar10;
      local_444 = FUN_000e833c();
      cVar1 = local_440[0x11];
      local_434 = pcVar10;
      if (DAT_0015e9ec != 0) {
        iVar4 = FUN_000dbd74();
        if (iVar4 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar4 + 0x6d90) == '\0') {
          local_440 = (undefined1 *)FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar4);
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,local_440,uVar6,cVar1);
          *(undefined1 *)(iVar4 + 0x6d90) = 0;
        }
      }
      iVar4 = FUN_000da818(&local_438);
      if (iVar4 != 0) {
        return (char *)0x0;
      }
    }
    uVar6 = FUN_000e833c();
    pcVar10 = local_43c;
    goto LAB_000a31b2;
  }
  iVar4 = (*DAT_0015b100)();
  pcVar10 = (char *)(iVar4 + 1);
  local_43c = pcVar8 + (int)pcVar10;
  if (CARRY4((uint)pcVar8,(uint)pcVar10)) {
    local_438 = auStack_42c;
    local_430 = (char *)0x0;
    local_434 = (char *)0x0;
    local_2c = (char *)0x0;
    local_448 = FUN_000e833c();
    local_434 = (char *)0x0;
    cVar1 = local_440[0x11];
    if (DAT_0015e9ec != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar4 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar4);
          uVar2 = local_444;
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar6,cVar1);
          *(char *)(iVar4 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(pcVar8,pcVar10,&local_438);
  }
  if (pcVar10 == (char *)0x0) {
    return pcVar8;
  }
  if (pcVar10 < 0x21) {
    iVar4 = (int)*(char *)(((uint)pcVar8 >> 3) + 0x20000000);
    if ((iVar4 == 0) || ((int)((uint)pcVar8 & 7) < iVar4)) {
      iVar4 = (int)*(char *)(((uint)(local_43c + -1) >> 3) + 0x20000000);
      if ((iVar4 == 0) || ((int)((uint)(local_43c + -1) & 7) < iVar4)) {
LAB_000a2e9e:
        iVar4 = (int)*(char *)(((uint)(pcVar8 + ((uint)pcVar10 >> 1)) >> 3) + 0x20000000);
        if (iVar4 == 0) {
          return pcVar8;
        }
        if ((int)((uint)(pcVar8 + ((uint)pcVar10 >> 1)) & 7) < iVar4) {
          return pcVar8;
        }
      }
    }
  }
  else if ((pcVar10 < 0x41) &&
          ((iVar4 = (int)*(char *)(((uint)pcVar8 >> 3) + 0x20000000), iVar4 == 0 ||
           ((int)((uint)pcVar8 & 7) < iVar4)))) {
    iVar4 = (int)*(char *)(((uint)(pcVar8 + ((uint)pcVar10 >> 2)) >> 3) + 0x20000000);
    if ((iVar4 == 0) || ((int)((uint)(pcVar8 + ((uint)pcVar10 >> 2)) & 7) < iVar4)) {
      iVar4 = (int)*(char *)(((uint)(local_43c + -1) >> 3) + 0x20000000);
      if ((iVar4 == 0) || ((int)((uint)(local_43c + -1) & 7) < iVar4)) {
        iVar4 = (int)*(char *)(((uint)(pcVar8 + ((uint)((int)pcVar10 * 3) >> 2)) >> 3) + 0x20000000)
        ;
        if ((iVar4 == 0) || ((int)((uint)(pcVar8 + ((uint)((int)pcVar10 * 3) >> 2)) & 7) < iVar4))
        goto LAB_000a2e9e;
      }
    }
  }
  local_43c = (char *)__asan_region_is_poisoned(pcVar8,pcVar10);
  if (local_43c == (char *)0x0) {
    return pcVar8;
  }
  pcVar5 = (char *)FUN_000da72c("strtok");
  if (pcVar5 != (char *)0x0) {
    return pcVar8;
  }
  iVar4 = FUN_000da774();
  if (iVar4 != 0) {
    local_438 = auStack_42c;
    local_434 = pcVar5;
    local_430 = pcVar5;
    local_2c = pcVar5;
    local_444 = FUN_000e833c();
    cVar1 = local_440[0x11];
    local_434 = pcVar5;
    if (DAT_0015e9ec != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
        }
      }
      else if (*(char *)(iVar4 + 0x6d90) == '\0') {
        local_440 = (undefined1 *)FUN_000dab68();
        uVar6 = FUN_000dab9c(iVar4);
        *(undefined1 *)(iVar4 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,local_440,uVar6,cVar1);
        *(undefined1 *)(iVar4 + 0x6d90) = 0;
      }
    }
    iVar4 = FUN_000da818(&local_438);
    if (iVar4 != 0) {
      return pcVar8;
    }
  }
  uVar6 = FUN_000e833c();
  pcVar5 = local_43c;
LAB_000a31b2:
  FUN_000d7bcc(uVar6,auStack_450,&local_438,pcVar5,0,pcVar10,0,0);
  return pcVar8;
}
