// 功能：实现 strptime：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "strptime"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：strptime
// 地址：0x7514c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * strptime(char *__s,char *__fmt,tm *__tp)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 local_450;
  uint local_44c;
  int *local_448;
  undefined1 *local_444;
  char *local_440;
  char *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00075166. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar7 = (char *)(*DAT_0015b324)();
    return pcVar7;
  }
  local_448 = &DAT_0015e9ec;
  local_43c = __s;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__fmt == (char *)0x0) {
    local_444 = &DAT_001899a8;
  }
  else {
    iVar3 = (*DAT_0015b100)(__fmt);
    uVar10 = iVar3 + 1;
    if (CARRY4((uint)__fmt,uVar10)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_44c = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      local_444 = &DAT_001899a8;
      if (*local_448 != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,0,0,0);
          }
        }
        else {
          local_440 = (char *)(uint)*(byte *)(iVar9 + 0x6d90);
          if (local_440 == (char *)0x0) {
            local_450 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar9);
            pcVar7 = local_440;
            *(undefined1 *)(iVar9 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_440,local_450,uVar5,cVar1);
            *(char *)(iVar9 + 0x6d90) = (char)pcVar7;
          }
        }
      }
      FUN_000d7844(__fmt,uVar10,&local_438);
    }
    else {
      local_444 = &DAT_001899a8;
    }
    if (uVar10 != 0) {
      if (uVar10 < 0x21) {
        iVar9 = (int)*(char *)(((uint)__fmt >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)__fmt & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__fmt + iVar3) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__fmt + iVar3) & 7) < iVar9)) {
LAB_00074976:
            iVar3 = (int)*(char *)(((uint)(__fmt + (uVar10 >> 1)) >> 3) + 0x20000000);
            if ((iVar3 == 0) || ((int)((uint)(__fmt + (uVar10 >> 1)) & 7) < iVar3))
            goto LAB_00074990;
          }
        }
      }
      else if ((uVar10 < 0x41) &&
              ((iVar9 = (int)*(char *)(((uint)__fmt >> 3) + 0x20000000), iVar9 == 0 ||
               ((int)((uint)__fmt & 7) < iVar9)))) {
        iVar9 = (int)*(char *)(((uint)(__fmt + (uVar10 >> 2)) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__fmt + (uVar10 >> 2)) & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__fmt + iVar3) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__fmt + iVar3) & 7) < iVar9)) {
            iVar3 = (int)*(char *)(((uint)(__fmt + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar3 == 0) || ((int)((uint)(__fmt + (uVar10 * 3 >> 2)) & 7) < iVar3))
            goto LAB_00074976;
          }
        }
      }
      iVar3 = __asan_region_is_poisoned(__fmt,uVar10);
      if ((iVar3 != 0) && (iVar9 = FUN_000da72c("strptime"), iVar9 == 0)) {
        iVar4 = FUN_000da774();
        if (iVar4 != 0) {
          local_438 = auStack_42c;
          local_434 = iVar9;
          local_430 = iVar9;
          local_2c = iVar9;
          local_440 = (char *)FUN_000e833c();
          cVar1 = local_444[0x11];
          local_434 = iVar9;
          if (*local_448 != 0) {
            iVar9 = FUN_000dbd74();
            if (iVar9 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(&local_438,0x100,local_440,&local_450,0,0,0,0);
              }
            }
            else {
              local_44c = (uint)*(byte *)(iVar9 + 0x6d90);
              if (local_44c == 0) {
                local_450 = FUN_000dab68();
                uVar5 = FUN_000dab9c(iVar9);
                uVar2 = local_44c;
                *(undefined1 *)(iVar9 + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,local_440,&local_450,local_44c,local_450,uVar5,cVar1);
                *(char *)(iVar9 + 0x6d90) = (char)uVar2;
              }
            }
          }
          iVar9 = FUN_000da818(&local_438);
          if (iVar9 != 0) goto LAB_00074990;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,&local_450,&local_438,iVar3,0,uVar10,0,0);
      }
    }
  }
LAB_00074990:
  pcVar7 = local_43c;
  local_440 = (char *)(*DAT_0015b324)(local_43c,__fmt,__tp);
  if (local_444[0x89] == '\0') {
    if (local_440 == (char *)0x0) {
      return (char *)0x0;
    }
    uVar10 = (int)local_440 - (int)local_43c;
    pcVar7 = local_43c + uVar10;
    if (CARRY4((uint)local_43c,uVar10)) goto LAB_00074d4a;
  }
  else {
    iVar3 = (*DAT_0015b100)(pcVar7);
    uVar10 = iVar3 + 1;
    pcVar7 = local_43c + uVar10;
    if (CARRY4((uint)local_43c,uVar10)) {
LAB_00074d4a:
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      uVar5 = FUN_000e833c();
      local_434 = 0;
      cVar1 = local_444[0x11];
      if (*local_448 != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,0,0,0);
          }
        }
        else {
          local_44c = (uint)*(byte *)(iVar3 + 0x6d90);
          if (local_44c == 0) {
            local_450 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar3);
            uVar2 = local_44c;
            *(undefined1 *)(iVar3 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar5,&local_450,local_44c,local_450,uVar6,cVar1);
            *(char *)(iVar3 + 0x6d90) = (char)uVar2;
          }
        }
      }
      FUN_000d7844(local_43c,uVar10,&local_438);
    }
  }
  if (uVar10 == 0) goto LAB_00074a12;
  if (uVar10 < 0x21) {
    iVar3 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)((uint)local_43c & 7) < iVar3)) {
      iVar3 = (int)*(char *)(((uint)(pcVar7 + -1) >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)((uint)(pcVar7 + -1) & 7) < iVar3)) {
LAB_000749fc:
        iVar3 = (int)*(char *)(((uint)(local_43c + (uVar10 >> 1)) >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)((uint)(local_43c + (uVar10 >> 1)) & 7) < iVar3))
        goto LAB_00074a12;
      }
    }
  }
  else if ((uVar10 < 0x41) &&
          ((iVar3 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar3 == 0 ||
           ((int)((uint)local_43c & 7) < iVar3)))) {
    iVar3 = (int)*(char *)(((uint)(local_43c + (uVar10 >> 2)) >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)((uint)(local_43c + (uVar10 >> 2)) & 7) < iVar3)) {
      iVar3 = (int)*(char *)(((uint)(pcVar7 + -1) >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)((uint)(pcVar7 + -1) & 7) < iVar3)) {
        iVar3 = (int)*(char *)(((uint)(local_43c + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)((uint)(local_43c + (uVar10 * 3 >> 2)) & 7) < iVar3))
        goto LAB_000749fc;
      }
    }
  }
  iVar3 = __asan_region_is_poisoned(local_43c,uVar10);
  if ((iVar3 != 0) && (iVar9 = FUN_000da72c("strptime"), iVar9 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar9;
      local_430 = iVar9;
      local_2c = iVar9;
      uVar5 = FUN_000e833c();
      cVar1 = local_444[0x11];
      local_434 = iVar9;
      if (*local_448 != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,0,0,0);
          }
        }
        else {
          local_43c = (char *)(uint)*(byte *)(iVar9 + 0x6d90);
          if (local_43c == (char *)0x0) {
            local_44c = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar9);
            pcVar7 = local_43c;
            *(undefined1 *)(iVar9 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar5,&local_450,local_43c,local_44c,uVar6,cVar1);
            *(char *)(iVar9 + 0x6d90) = (char)pcVar7;
          }
        }
      }
      iVar9 = FUN_000da818(&local_438);
      if (iVar9 != 0) goto LAB_00074a12;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_450,&local_438,iVar3,0,uVar10,0,0);
  }
LAB_00074a12:
  if (local_440 == (char *)0x0 || __tp == (tm *)0x0) {
    return local_440;
  }
  if (__tp < (tm *)0xffffffd4) {
    cVar1 = *(char *)(((uint)__tp >> 3) + 0x20000000);
  }
  else {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar5 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_444[0x11];
    if (*local_448 != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,0,0,0);
        }
      }
      else if (*(char *)(iVar3 + 0x6d90) == '\0') {
        local_43c = (char *)FUN_000dab68();
        uVar6 = FUN_000dab9c(iVar3);
        *(undefined1 *)(iVar3 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,local_43c,uVar6,cVar1);
        *(undefined1 *)(iVar3 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(__tp,0x2c,&local_438);
    cVar1 = *(char *)(((uint)__tp >> 3) + 0x20000000);
  }
  if ((cVar1 == 0) || ((int)((uint)__tp & 7) < (int)cVar1)) {
    puVar8 = (undefined1 *)((int)&__tp->tm_hour + 3);
    iVar3 = (int)*(char *)(((uint)puVar8 >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)((uint)puVar8 & 7) < iVar3)) {
      puVar8 = (undefined1 *)((int)&__tp->tm_zone + 3);
      iVar3 = (int)*(char *)(((uint)puVar8 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)((uint)puVar8 & 7) < iVar3)) {
        puVar8 = (undefined1 *)((int)&__tp->tm_isdst + 1);
        iVar3 = (int)*(char *)(((uint)puVar8 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)((uint)puVar8 & 7) < iVar3)) {
          puVar8 = (undefined1 *)((int)&__tp->tm_year + 2);
          iVar3 = (int)*(char *)(((uint)puVar8 >> 3) + 0x20000000);
          if (iVar3 == 0) {
            return local_440;
          }
          if ((int)((uint)puVar8 & 7) < iVar3) {
            return local_440;
          }
        }
      }
    }
  }
  iVar3 = __asan_region_is_poisoned(__tp,0x2c);
  if ((iVar3 != 0) && (iVar9 = FUN_000da72c("strptime"), iVar9 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar9;
      local_430 = iVar9;
      local_2c = iVar9;
      uVar5 = FUN_000e833c();
      cVar1 = local_444[0x11];
      local_434 = iVar9;
      if (*local_448 != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar9 + 0x6d90) == '\0') {
          local_43c = (char *)FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar9);
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,local_43c,uVar6,cVar1);
          *(undefined1 *)(iVar9 + 0x6d90) = 0;
        }
      }
      iVar9 = FUN_000da818(&local_438);
      if (iVar9 != 0) {
        return local_440;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_450,&local_438,iVar3,1,0x2c,0,0);
  }
  return local_440;
}
