// 功能：实现 setitimer：处理相关业务逻辑；调用 FUN_000d9ddc、__asan_region_is_poisoned、FUN_000da72c、FUN_000da774、FUN_000e833c，使用字符串 "setitimer"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：setitimer
// 地址：0x95dd8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int setitimer(__itimer_which_t __which,itimerval *__new,itimerval *__old)

{
  char cVar1;
  timeval *ptVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  int *local_440;
  timeval *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00095df2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*DAT_0015b450)();
    return iVar7;
  }
  local_440 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__new != (itimerval *)0x0) {
    if (__new < (itimerval *)0xfffffffc) {
      iVar7 = (int)*(char *)(((uint)__new >> 3) + 0x20000000);
      if (iVar7 == 0) goto LAB_00095290;
LAB_00095434:
      if ((int)((uint)__new & 7) < iVar7) goto LAB_00095290;
LAB_0009543e:
      local_43c = (timeval *)__asan_region_is_poisoned(__new,4);
      if ((local_43c != (timeval *)0x0) && (iVar7 = FUN_000da72c("setitimer"), iVar7 == 0)) {
        iVar10 = FUN_000da774();
        if (iVar10 != 0) {
          local_438 = auStack_42c;
          local_434 = iVar7;
          local_430 = iVar7;
          local_2c = iVar7;
          local_444 = FUN_000e833c();
          cVar1 = DAT_001899b9;
          local_434 = iVar7;
          if (*local_440 != 0) {
            iVar7 = FUN_000dbd74();
            if (iVar7 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
              }
            }
            else {
              local_448 = (uint)*(byte *)(iVar7 + 0x6d90);
              if (local_448 == 0) {
                local_44c = FUN_000dab68();
                uVar5 = FUN_000dab9c(iVar7);
                uVar11 = local_448;
                *(undefined1 *)(iVar7 + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,local_444,auStack_450,local_448,local_44c,uVar5,cVar1)
                ;
                *(char *)(iVar7 + 0x6d90) = (char)uVar11;
              }
            }
          }
          iVar7 = FUN_000da818(&local_438);
          if (iVar7 != 0) goto LAB_000952b4;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,auStack_450,&local_438,local_43c,0,4,0,0);
      }
    }
    else {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_444 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      if (*local_440 != 0) {
        local_43c = (timeval *)FUN_000dbd74();
        if (local_43c == (timeval *)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
          }
        }
        else {
          local_448 = (uint)*(byte *)((int)local_43c + 0x6d90);
          if (local_448 == 0) {
            local_44c = FUN_000dab68();
            ptVar2 = local_43c;
            uVar5 = FUN_000dab9c(local_43c);
            uVar11 = local_448;
            *(undefined1 *)((int)ptVar2 + 0x6d90) = 1;
            local_43c = ptVar2;
            FUN_000e88fc(&local_438,0x100,local_444,auStack_450,local_448,local_44c,uVar5,cVar1);
            *(char *)((int)local_43c + 0x6d90) = (char)uVar11;
          }
        }
      }
      FUN_000d7844(__new,4,&local_438);
      iVar7 = (int)*(char *)(((uint)__new >> 3) + 0x20000000);
      if (iVar7 != 0) goto LAB_00095434;
LAB_00095290:
      puVar8 = (undefined1 *)((int)&(__new->it_interval).tv_sec + 3);
      iVar7 = (int)*(char *)(((uint)puVar8 >> 3) + 0x20000000);
      if ((iVar7 != 0) && (iVar7 <= (int)((uint)puVar8 & 7))) goto LAB_0009543e;
      puVar8 = (undefined1 *)((int)&(__new->it_interval).tv_sec + 2);
      iVar7 = (int)*(char *)(((uint)puVar8 >> 3) + 0x20000000);
      if ((iVar7 != 0) && (iVar7 <= (int)((uint)puVar8 & 7))) goto LAB_0009543e;
    }
LAB_000952b4:
    local_43c = (timeval *)&(__new->it_interval).tv_usec;
    if ((__suseconds_t *)0xfffffffa < local_43c && __new != (itimerval *)0xfffffff7) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_444 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      if (*local_440 != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
          }
        }
        else {
          local_448 = (uint)*(byte *)(iVar7 + 0x6d90);
          if (local_448 == 0) {
            local_44c = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar7);
            uVar11 = local_448;
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_444,auStack_450,local_448,local_44c,uVar5,cVar1);
            *(char *)(iVar7 + 0x6d90) = (char)uVar11;
          }
        }
      }
      FUN_000d7844(local_43c,4,&local_438);
    }
    iVar7 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((uint)local_43c & 7) < iVar7)) {
      iVar7 = (int)*(char *)(((uint)((int)local_43c + 3) >> 3) + 0x20000000);
      if ((iVar7 != 0) && (iVar7 <= (int)((uint)((int)local_43c + 3) & 7))) goto LAB_000955aa;
      iVar7 = (int)*(char *)(((uint)((int)local_43c + 2) >> 3) + 0x20000000);
      if ((iVar7 != 0) && (iVar7 <= (int)((uint)((int)local_43c + 2) & 7))) goto LAB_000955aa;
    }
    else {
LAB_000955aa:
      local_43c = (timeval *)__asan_region_is_poisoned(local_43c,4);
      if ((local_43c != (timeval *)0x0) && (iVar7 = FUN_000da72c("setitimer"), iVar7 == 0)) {
        iVar10 = FUN_000da774();
        if (iVar10 != 0) {
          local_438 = auStack_42c;
          local_434 = iVar7;
          local_430 = iVar7;
          local_2c = iVar7;
          local_444 = FUN_000e833c();
          cVar1 = DAT_001899b9;
          local_434 = iVar7;
          if (*local_440 != 0) {
            iVar7 = FUN_000dbd74();
            if (iVar7 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
              }
            }
            else {
              local_448 = (uint)*(byte *)(iVar7 + 0x6d90);
              if (local_448 == 0) {
                local_44c = FUN_000dab68();
                uVar5 = FUN_000dab9c(iVar7);
                uVar11 = local_448;
                *(undefined1 *)(iVar7 + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,local_444,auStack_450,local_448,local_44c,uVar5,cVar1)
                ;
                *(char *)(iVar7 + 0x6d90) = (char)uVar11;
              }
            }
          }
          iVar7 = FUN_000da818(&local_438);
          if (iVar7 != 0) goto LAB_000952f8;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,auStack_450,&local_438,local_43c,0,4,0,0);
      }
    }
LAB_000952f8:
    local_43c = &__new->it_value;
    if ((timeval *)0xfffffffa < local_43c && __new != (itimerval *)0xfffffff3) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_444 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      if (*local_440 != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
          }
        }
        else {
          local_448 = (uint)*(byte *)(iVar7 + 0x6d90);
          if (local_448 == 0) {
            local_44c = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar7);
            uVar11 = local_448;
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_444,auStack_450,local_448,local_44c,uVar5,cVar1);
            *(char *)(iVar7 + 0x6d90) = (char)uVar11;
          }
        }
      }
      FUN_000d7844(local_43c,4,&local_438);
    }
    iVar7 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((uint)local_43c & 7) < iVar7)) {
      puVar8 = (undefined1 *)((int)&local_43c->tv_sec + 3);
      iVar7 = (int)*(char *)(((uint)puVar8 >> 3) + 0x20000000);
      if ((iVar7 != 0) && (iVar7 <= (int)((uint)puVar8 & 7))) goto LAB_00095552;
      puVar8 = (undefined1 *)((int)&local_43c->tv_sec + 2);
      iVar7 = (int)*(char *)(((uint)puVar8 >> 3) + 0x20000000);
      if ((iVar7 != 0) && (iVar7 <= (int)((uint)puVar8 & 7))) goto LAB_00095552;
    }
    else {
LAB_00095552:
      local_43c = (timeval *)__asan_region_is_poisoned(local_43c,4);
      if ((local_43c != (timeval *)0x0) && (iVar7 = FUN_000da72c("setitimer"), iVar7 == 0)) {
        iVar10 = FUN_000da774();
        if (iVar10 != 0) {
          local_438 = auStack_42c;
          local_434 = iVar7;
          local_430 = iVar7;
          local_2c = iVar7;
          local_444 = FUN_000e833c();
          cVar1 = DAT_001899b9;
          local_434 = iVar7;
          if (*local_440 != 0) {
            iVar7 = FUN_000dbd74();
            if (iVar7 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
              }
            }
            else {
              local_448 = (uint)*(byte *)(iVar7 + 0x6d90);
              if (local_448 == 0) {
                local_44c = FUN_000dab68();
                uVar5 = FUN_000dab9c(iVar7);
                uVar11 = local_448;
                *(undefined1 *)(iVar7 + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,local_444,auStack_450,local_448,local_44c,uVar5,cVar1)
                ;
                *(char *)(iVar7 + 0x6d90) = (char)uVar11;
              }
            }
          }
          iVar7 = FUN_000da818(&local_438);
          if (iVar7 != 0) goto LAB_0009533e;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,auStack_450,&local_438,local_43c,0,4,0,0);
      }
    }
LAB_0009533e:
    local_43c = (timeval *)&(__new->it_value).tv_usec;
    if ((__suseconds_t *)0xfffffffa < local_43c && __new != (itimerval *)0xffffffef) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_444 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      if (*local_440 != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
          }
        }
        else {
          local_448 = (uint)*(byte *)(iVar7 + 0x6d90);
          if (local_448 == 0) {
            local_44c = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar7);
            uVar11 = local_448;
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_444,auStack_450,local_448,local_44c,uVar5,cVar1);
            *(char *)(iVar7 + 0x6d90) = (char)uVar11;
          }
        }
      }
      FUN_000d7844(local_43c,4,&local_438);
    }
    iVar7 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((uint)local_43c & 7) < iVar7)) {
      iVar7 = (int)*(char *)(((uint)((int)local_43c + 3) >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)((int)local_43c + 3) & 7) < iVar7)) {
        iVar7 = (int)*(char *)(((uint)((int)local_43c + 2) >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)((int)local_43c + 2) & 7) < iVar7)) goto LAB_00095384;
      }
    }
    local_43c = (timeval *)__asan_region_is_poisoned(local_43c,4);
    if ((local_43c != (timeval *)0x0) && (iVar7 = FUN_000da72c("setitimer"), iVar7 == 0)) {
      iVar10 = FUN_000da774();
      if (iVar10 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar7;
        local_430 = iVar7;
        local_2c = iVar7;
        local_444 = FUN_000e833c();
        cVar1 = DAT_001899b9;
        local_434 = iVar7;
        if (*local_440 != 0) {
          iVar7 = FUN_000dbd74();
          if (iVar7 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
            }
          }
          else {
            local_448 = (uint)*(byte *)(iVar7 + 0x6d90);
            if (local_448 == 0) {
              local_44c = FUN_000dab68();
              uVar5 = FUN_000dab9c(iVar7);
              uVar11 = local_448;
              *(undefined1 *)(iVar7 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,local_444,auStack_450,local_448,local_44c,uVar5,cVar1);
              *(char *)(iVar7 + 0x6d90) = (char)uVar11;
            }
          }
        }
        iVar7 = FUN_000da818(&local_438);
        if (iVar7 != 0) goto LAB_00095384;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,auStack_450,&local_438,local_43c,0,4,0,0);
    }
  }
LAB_00095384:
  iVar7 = (*DAT_0015b450)(__which,__new,__old);
  uVar11 = DAT_001321b8;
  if (iVar7 != 0 || __old == (itimerval *)0x0) {
    return iVar7;
  }
  local_43c = (timeval *)DAT_001321b8;
  if (CARRY4((uint)__old,DAT_001321b8)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar10 = FUN_000dbd74();
      if (iVar10 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar10 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar10);
          uVar9 = local_444;
          *(undefined1 *)(iVar10 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar5,cVar1);
          *(char *)(iVar10 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(__old,local_43c,&local_438);
  }
  if (local_43c == (timeval *)0x0) {
    return iVar7;
  }
  if (local_43c < 0x21) {
    iVar10 = (int)*(char *)(((uint)__old >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)__old & 7))) goto LAB_0009540a;
    uVar11 = (int)__old + (uVar11 - 1);
    iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)(uVar11 & 7))) goto LAB_0009540a;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar10 = (int)*(char *)(((uint)__old >> 3) + 0x20000000), iVar10 != 0 &&
        (iVar10 <= (int)((uint)__old & 7))))) goto LAB_0009540a;
    uVar9 = (int)&(__old->it_interval).tv_sec + ((uint)local_43c >> 2);
    iVar10 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)(uVar9 & 7))) goto LAB_0009540a;
    uVar11 = (int)__old + (uVar11 - 1);
    iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)(uVar11 & 7))) goto LAB_0009540a;
    uVar11 = (int)&(__old->it_interval).tv_sec + ((uint)((int)local_43c * 3) >> 2);
    iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)(uVar11 & 7))) goto LAB_0009540a;
  }
  uVar11 = (int)&(__old->it_interval).tv_sec + ((uint)local_43c >> 1);
  iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
  if (iVar10 == 0) {
    return iVar7;
  }
  if ((int)(uVar11 & 7) < iVar10) {
    return iVar7;
  }
LAB_0009540a:
  iVar10 = __asan_region_is_poisoned(__old,local_43c);
  if ((iVar10 != 0) && (iVar3 = FUN_000da72c("setitimer"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      uVar5 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = iVar3;
      if (*local_440 != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_440 = (int *)FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,0,local_440,uVar6,cVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) {
        return iVar7;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_450,&local_438,iVar10,1,local_43c,0,0);
  }
  return iVar7;
}
