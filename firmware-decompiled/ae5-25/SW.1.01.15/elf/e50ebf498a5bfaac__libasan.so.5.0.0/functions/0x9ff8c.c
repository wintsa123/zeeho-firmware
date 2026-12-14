// 功能：实现 inet_pton：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "inet_pton"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：inet_pton
// 地址：0x9ff8c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int inet_pton(int __af,char *__cp,void *__buf)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_450;
  uint local_44c;
  uint local_448;
  int *local_444;
  undefined1 *local_440;
  void *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0009ffa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (*DAT_0015b4a8)();
    return iVar6;
  }
  local_444 = &DAT_0015e9ec;
  local_43c = __buf;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_440 = &DAT_001899a8;
  if (DAT_00189a31 != '\0') {
    iVar6 = (*DAT_0015b100)(__cp);
    uVar8 = iVar6 + 1;
    if (CARRY4((uint)__cp,uVar8)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_44c = FUN_000e833c();
      local_434 = 0;
      cVar1 = local_440[0x11];
      if (*local_444 != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,0,0,0);
          }
        }
        else {
          local_448 = (uint)*(byte *)(iVar7 + 0x6d90);
          if (local_448 == 0) {
            local_450 = FUN_000dab68();
            uVar4 = FUN_000dab9c(iVar7);
            uVar9 = local_448;
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_448,local_450,uVar4,cVar1);
            *(char *)(iVar7 + 0x6d90) = (char)uVar9;
          }
        }
      }
      FUN_000d7844(__cp,uVar8,&local_438);
    }
    if (uVar8 != 0) {
      if (uVar8 < 0x21) {
        iVar7 = (int)*(char *)(((uint)__cp >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)__cp & 7) < iVar7)) {
          iVar7 = (int)*(char *)(((uint)(__cp + iVar6) >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)((uint)(__cp + iVar6) & 7) < iVar7)) {
LAB_0009fa7c:
            iVar6 = (int)*(char *)(((uint)(__cp + (uVar8 >> 1)) >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)((uint)(__cp + (uVar8 >> 1)) & 7) < iVar6)) goto LAB_0009fa90;
          }
        }
      }
      else if ((uVar8 < 0x41) &&
              ((iVar7 = (int)*(char *)(((uint)__cp >> 3) + 0x20000000), iVar7 == 0 ||
               ((int)((uint)__cp & 7) < iVar7)))) {
        iVar7 = (int)*(char *)(((uint)(__cp + (uVar8 >> 2)) >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)(__cp + (uVar8 >> 2)) & 7) < iVar7)) {
          iVar7 = (int)*(char *)(((uint)(__cp + iVar6) >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)((uint)(__cp + iVar6) & 7) < iVar7)) {
            iVar6 = (int)*(char *)(((uint)(__cp + (uVar8 * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)((uint)(__cp + (uVar8 * 3 >> 2)) & 7) < iVar6))
            goto LAB_0009fa7c;
          }
        }
      }
      iVar6 = __asan_region_is_poisoned(__cp,uVar8);
      if ((iVar6 != 0) && (iVar7 = FUN_000da72c("inet_pton"), iVar7 == 0)) {
        iVar3 = FUN_000da774();
        if (iVar3 != 0) {
          local_438 = auStack_42c;
          local_434 = iVar7;
          local_430 = iVar7;
          local_2c = iVar7;
          local_448 = FUN_000e833c();
          cVar1 = local_440[0x11];
          local_434 = iVar7;
          if (*local_444 != 0) {
            iVar7 = FUN_000dbd74();
            if (iVar7 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(&local_438,0x100,local_448,&local_450,0,0,0,0);
              }
            }
            else {
              local_44c = (uint)*(byte *)(iVar7 + 0x6d90);
              if (local_44c == 0) {
                local_450 = FUN_000dab68();
                uVar4 = FUN_000dab9c(iVar7);
                uVar9 = local_44c;
                *(undefined1 *)(iVar7 + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,local_448,&local_450,local_44c,local_450,uVar4,cVar1);
                *(char *)(iVar7 + 0x6d90) = (char)uVar9;
              }
            }
          }
          iVar7 = FUN_000da818(&local_438);
          if (iVar7 != 0) goto LAB_0009fa90;
        }
        uVar4 = FUN_000e833c();
        FUN_000d7bcc(uVar4,&local_450,&local_438,iVar6,0,uVar8,0,0);
      }
    }
  }
LAB_0009fa90:
  iVar6 = (*DAT_0015b4a8)(__af,__cp,local_43c);
  if (iVar6 != 1) {
    return iVar6;
  }
  uVar8 = FUN_000e5374(__af);
  pvVar2 = local_43c;
  if (uVar8 == 0) {
    return 1;
  }
  if (CARRY4(uVar8,(uint)local_43c)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    local_434 = 0;
    local_448 = (uint)(byte)local_440[0x11];
    if (*local_444 != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (local_448 == 0) {
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,0,0,0);
        }
      }
      else if (*(char *)(iVar6 + 0x6d90) == '\0') {
        local_450 = FUN_000dab68();
        uVar4 = FUN_000dab9c(iVar6);
        *(undefined1 *)(iVar6 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,local_450,uVar4,local_448);
        *(undefined1 *)(iVar6 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(local_43c,uVar8,&local_438);
  }
  if (uVar8 < 0x21) {
    iVar6 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)local_43c & 7))) goto LAB_0009fbb8;
    uVar9 = (int)pvVar2 + (uVar8 - 1);
    iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar9 & 7))) goto LAB_0009fbb8;
  }
  else {
    if ((0x40 < uVar8) ||
       ((iVar6 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar6 != 0 &&
        (iVar6 <= (int)((uint)local_43c & 7))))) goto LAB_0009fbb8;
    uVar9 = (int)local_43c + (uVar8 >> 2);
    iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar9 & 7))) goto LAB_0009fbb8;
    uVar9 = (int)pvVar2 + (uVar8 - 1);
    iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar9 & 7))) goto LAB_0009fbb8;
    uVar9 = (int)local_43c + (uVar8 * 3 >> 2);
    iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar9 & 7))) goto LAB_0009fbb8;
  }
  uVar9 = (int)local_43c + (uVar8 >> 1);
  iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
  if (iVar6 == 0) {
    return 1;
  }
  if ((int)(uVar9 & 7) < iVar6) {
    return 1;
  }
LAB_0009fbb8:
  local_43c = (void *)__asan_region_is_poisoned(local_43c,uVar8);
  if ((local_43c != (void *)0x0) && (iVar6 = FUN_000da72c("inet_pton"), iVar6 == 0)) {
    iVar7 = FUN_000da774();
    if (iVar7 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar6;
      local_430 = iVar6;
      local_2c = iVar6;
      piVar5 = (int *)FUN_000e833c();
      iVar7 = *local_444;
      cVar1 = local_440[0x11];
      local_444 = piVar5;
      local_434 = iVar6;
      if (iVar7 != 0) {
        iVar6 = FUN_000dbd74();
        if (iVar6 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_444,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar6 + 0x6d90) == '\0') {
          local_440 = (undefined1 *)FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar6);
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_450,0,local_440,uVar4,cVar1);
          *(undefined1 *)(iVar6 + 0x6d90) = 0;
        }
      }
      iVar6 = FUN_000da818(&local_438);
      if (iVar6 != 0) {
        return 1;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_450,&local_438,local_43c,1,uVar8,0,0);
  }
  return 1;
}
