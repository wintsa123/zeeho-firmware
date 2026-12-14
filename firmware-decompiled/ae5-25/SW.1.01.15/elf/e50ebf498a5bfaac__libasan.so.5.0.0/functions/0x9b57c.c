// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68、FUN_000dab9c，操作全局量 LAB_0009b6fc、LAB_0009b5d2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009b57c
// 地址：0x9b57c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009b57c(undefined4 *param_1,uint *param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 local_458;
  undefined4 local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  undefined **local_440;
  uint local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_440 = &__DT_PLTGOT;
  if ((uint *)0xffffffe3 < param_2) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar4 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_440[0xe9][0x11];
    if (*(int *)local_440[0x1db] != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar4,&local_458,0,0,0,0);
        }
      }
      else {
        local_43c = (uint)*(byte *)(iVar8 + 0x6d90);
        if (local_43c == 0) {
          local_444 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar8);
          uVar10 = local_43c;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,&local_458,local_43c,local_444,uVar5,cVar1);
          *(char *)(iVar8 + 0x6d90) = (char)uVar10;
        }
      }
    }
    FUN_000d7844(param_2,0x1c,&local_438);
  }
  iVar8 = (int)*(char *)(((uint)param_2 >> 3) + 0x20000000);
  if ((iVar8 == 0) || ((int)((uint)param_2 & 7) < iVar8)) {
    iVar8 = (int)*(char *)(((int)param_2 + 0x1bU >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((int)param_2 + 0x1bU & 7))) {
      iVar8 = __asan_region_is_poisoned(param_2,0x1c);
      goto joined_r0x0009b708;
    }
    iVar8 = (int)*(char *)(((int)param_2 + 0xeU >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((int)param_2 + 0xeU & 7))) goto LAB_0009b6fc;
  }
  else {
LAB_0009b6fc:
    iVar8 = __asan_region_is_poisoned(param_2,0x1c);
joined_r0x0009b708:
    if ((iVar8 != 0) && (iVar9 = FUN_000da72c(*param_1), iVar9 == 0)) {
      iVar3 = FUN_000da774();
      if (iVar3 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar9;
        local_430 = iVar9;
        local_2c = iVar9;
        local_444 = FUN_000e833c();
        cVar1 = local_440[0xe9][0x11];
        local_434 = iVar9;
        if (*(int *)local_440[0x1db] != 0) {
          local_43c = FUN_000dbd74();
          if (local_43c == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_444,&local_458,0,0,0,0);
            }
          }
          else {
            local_448 = (uint)*(byte *)(local_43c + 0x6d90);
            if (local_448 == 0) {
              local_44c = FUN_000dab68();
              uVar11 = local_43c;
              uVar4 = FUN_000dab9c(local_43c);
              uVar10 = local_448;
              *(undefined1 *)(uVar11 + 0x6d90) = 1;
              local_43c = uVar11;
              FUN_000e88fc(&local_438,0x100,local_444,&local_458,local_448,local_44c,uVar4,cVar1);
              *(char *)(local_43c + 0x6d90) = (char)uVar10;
            }
          }
        }
        iVar9 = FUN_000da818(&local_438);
        if (iVar9 != 0) goto LAB_0009b5d2;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_458,&local_438,iVar8,1,0x1c,0,0);
    }
  }
LAB_0009b5d2:
  uVar10 = *param_2;
  if ((uVar10 != 0) && (local_43c = param_2[1], local_43c != 0)) {
    iVar8 = local_43c + uVar10;
    if (CARRY4(local_43c,uVar10)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_450 = FUN_000e833c();
      local_434 = 0;
      local_44c = (uint)(byte)local_440[0xe9][0x11];
      if (*(int *)local_440[0x1db] != 0) {
        local_444 = FUN_000dbd74();
        if (local_444 == 0) {
          if (local_44c == 0) {
            FUN_000e88fc(&local_438,0x100,local_450,&local_458,0,0,0,0);
          }
        }
        else {
          local_448 = (uint)*(byte *)(local_444 + 0x6d90);
          if (local_448 == 0) {
            local_454 = FUN_000dab68();
            uVar6 = local_444;
            uVar4 = FUN_000dab9c(local_444);
            uVar11 = local_448;
            *(undefined1 *)(uVar6 + 0x6d90) = 1;
            local_444 = uVar6;
            FUN_000e88fc(&local_438,0x100,local_450,&local_458,local_448,local_454,uVar4,local_44c);
            *(char *)(local_444 + 0x6d90) = (char)uVar11;
          }
        }
      }
      FUN_000d7844(uVar10,local_43c,&local_438);
    }
    if (local_43c < 0x21) {
      iVar9 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)(uVar10 & 7) < iVar9)) {
        uVar11 = iVar8 - 1;
        iVar8 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)(uVar11 & 7) < iVar8)) {
LAB_0009b612:
          uVar11 = uVar10 + (local_43c >> 1);
          iVar8 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)(uVar11 & 7) < iVar8)) goto LAB_0009b628;
        }
      }
    }
    else if ((local_43c < 0x41) &&
            ((iVar9 = (int)*(char *)((uVar10 >> 3) + 0x20000000), iVar9 == 0 ||
             ((int)(uVar10 & 7) < iVar9)))) {
      uVar11 = uVar10 + (local_43c >> 2);
      iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)(uVar11 & 7) < iVar9)) {
        uVar11 = iVar8 - 1;
        iVar8 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)(uVar11 & 7) < iVar8)) {
          uVar11 = uVar10 + (local_43c * 3 >> 2);
          iVar8 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)(uVar11 & 7) < iVar8)) goto LAB_0009b612;
        }
      }
    }
    iVar8 = __asan_region_is_poisoned(uVar10,local_43c);
    if ((iVar8 != 0) && (iVar9 = FUN_000da72c(*param_1), iVar9 == 0)) {
      iVar3 = FUN_000da774();
      if (iVar3 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar9;
        local_430 = iVar9;
        local_2c = iVar9;
        uVar4 = FUN_000e833c();
        local_444 = (uint)(byte)local_440[0xe9][0x11];
        local_434 = iVar9;
        if (*(int *)local_440[0x1db] != 0) {
          iVar9 = FUN_000dbd74();
          if (iVar9 == 0) {
            if (local_444 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar4,&local_458,0,0,0,0);
            }
          }
          else {
            local_448 = (uint)*(byte *)(iVar9 + 0x6d90);
            if (local_448 == 0) {
              local_44c = FUN_000dab68();
              uVar5 = FUN_000dab9c(iVar9);
              uVar10 = local_448;
              *(undefined1 *)(iVar9 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar4,&local_458,local_448,local_44c,uVar5,local_444);
              *(char *)(iVar9 + 0x6d90) = (char)uVar10;
            }
          }
        }
        iVar9 = FUN_000da818(&local_438);
        if (iVar9 != 0) goto LAB_0009b628;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_458,&local_438,iVar8,1,local_43c,0,0);
    }
  }
LAB_0009b628:
  uVar11 = param_2[2];
  uVar10 = param_2[3];
  local_43c = uVar10;
  if ((uVar11 != 0) && (uVar10 != 0)) {
    uVar6 = uVar10 * 8;
    local_444 = uVar11 + uVar6;
    if (CARRY4(uVar11,uVar6)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_454 = FUN_000e833c();
      local_434 = 0;
      local_450 = (uint)(byte)local_440[0xe9][0x11];
      if (*(int *)local_440[0x1db] != 0) {
        local_448 = FUN_000dbd74();
        if (local_448 == 0) {
          if (local_450 == 0) {
            FUN_000e88fc(&local_438,0x100,local_454,&local_458,0,0,0,0);
          }
        }
        else {
          local_44c = (uint)*(byte *)(local_448 + 0x6d90);
          if (local_44c == 0) {
            local_458 = FUN_000dab68();
            uVar2 = local_448;
            uVar4 = FUN_000dab9c(local_448);
            uVar7 = local_44c;
            *(undefined1 *)(uVar2 + 0x6d90) = 1;
            local_448 = uVar2;
            FUN_000e88fc(&local_438,0x100,local_454,&local_458,local_44c,local_458,uVar4,local_450);
            *(char *)(local_448 + 0x6d90) = (char)uVar7;
          }
        }
      }
      FUN_000d7844(uVar11,uVar6,&local_438);
    }
    if (uVar6 != 0) {
      if (uVar6 < 0x21) {
        iVar8 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)(uVar11 & 7) < iVar8)) {
          iVar8 = (int)*(char *)((local_444 - 1 >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)(local_444 - 1 & 7) < iVar8)) {
LAB_0009b6d6:
            uVar10 = uVar11 + (uVar10 & 0x1fffffff) * 4;
            iVar8 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
            if ((iVar8 == 0) || ((int)(uVar10 & 7) < iVar8)) goto LAB_0009b6ea;
          }
        }
      }
      else if ((uVar6 < 0x41) &&
              ((iVar8 = (int)*(char *)((uVar11 >> 3) + 0x20000000), iVar8 == 0 ||
               ((int)(uVar11 & 7) < iVar8)))) {
        uVar7 = uVar11 + (uVar10 & 0x1fffffff) * 2;
        iVar8 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)(uVar7 & 7) < iVar8)) {
          iVar8 = (int)*(char *)((local_444 - 1 >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)(local_444 - 1 & 7) < iVar8)) {
            uVar7 = uVar11 + (local_43c * 0x18 >> 2);
            iVar8 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
            if ((iVar8 == 0) || ((int)(uVar7 & 7) < iVar8)) goto LAB_0009b6d6;
          }
        }
      }
      iVar8 = __asan_region_is_poisoned(uVar11,uVar6);
      if ((iVar8 != 0) && (iVar9 = FUN_000da72c(*param_1), iVar9 == 0)) {
        iVar3 = FUN_000da774();
        if (iVar3 != 0) {
          local_438 = auStack_42c;
          local_434 = iVar9;
          local_430 = iVar9;
          local_2c = iVar9;
          local_444 = FUN_000e833c();
          cVar1 = local_440[0xe9][0x11];
          local_434 = iVar9;
          if (*(int *)local_440[0x1db] != 0) {
            local_43c = FUN_000dbd74();
            if (local_43c == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(&local_438,0x100,local_444,&local_458,0,0,0,0);
              }
            }
            else {
              local_448 = (uint)*(byte *)(local_43c + 0x6d90);
              if (local_448 == 0) {
                local_44c = FUN_000dab68();
                uVar4 = FUN_000dab9c(local_43c);
                uVar10 = local_448;
                *(undefined1 *)(local_43c + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,local_444,&local_458,local_448,local_44c,uVar4,cVar1);
                *(char *)(local_43c + 0x6d90) = (char)uVar10;
              }
            }
          }
          iVar9 = FUN_000da818(&local_438);
          if (iVar9 != 0) goto LAB_0009b6ea;
        }
        uVar4 = FUN_000e833c();
        FUN_000d7bcc(uVar4,&local_458,&local_438,iVar8,1,uVar6,0,0);
      }
    }
LAB_0009b6ea:
    uVar11 = param_2[2];
    local_43c = param_2[3];
  }
  FUN_00043a80(param_1,uVar11,local_43c,param_3);
  uVar10 = param_2[4];
  if (uVar10 == 0) {
    return;
  }
  uVar11 = param_2[5];
  if (uVar11 == 0) {
    return;
  }
  local_43c = uVar11 + uVar10;
  if (CARRY4(uVar11,uVar10)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_440[0xe9][0x11];
    if (*(int *)local_440[0x1db] != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,&local_458,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar8 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar8);
          uVar6 = local_444;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,&local_458,local_444,local_44c,uVar4,cVar1);
          *(char *)(iVar8 + 0x6d90) = (char)uVar6;
        }
      }
    }
    FUN_000d7844(uVar10,uVar11,&local_438);
  }
  if (uVar11 < 0x21) {
    iVar8 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar10 & 7))) goto LAB_0009b8da;
    iVar8 = (int)*(char *)((local_43c - 1 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(local_43c - 1 & 7))) goto LAB_0009b8da;
  }
  else {
    if ((0x40 < uVar11) ||
       ((iVar8 = (int)*(char *)((uVar10 >> 3) + 0x20000000), iVar8 != 0 &&
        (iVar8 <= (int)(uVar10 & 7))))) goto LAB_0009b8da;
    uVar6 = uVar10 + (uVar11 >> 2);
    iVar8 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar6 & 7))) goto LAB_0009b8da;
    iVar8 = (int)*(char *)((local_43c - 1 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(local_43c - 1 & 7))) goto LAB_0009b8da;
    uVar6 = uVar10 + (uVar11 * 3 >> 2);
    iVar8 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar6 & 7))) goto LAB_0009b8da;
  }
  uVar6 = uVar10 + (uVar11 >> 1);
  iVar8 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
  if (iVar8 == 0) {
    return;
  }
  if ((int)(uVar6 & 7) < iVar8) {
    return;
  }
LAB_0009b8da:
  iVar8 = __asan_region_is_poisoned(uVar10,uVar11);
  if ((iVar8 != 0) && (iVar9 = FUN_000da72c(*param_1), iVar9 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar9;
      local_430 = iVar9;
      local_2c = iVar9;
      uVar4 = FUN_000e833c();
      cVar1 = local_440[0xe9][0x11];
      local_434 = iVar9;
      if (*(int *)local_440[0x1db] != 0) {
        local_43c = FUN_000dbd74();
        if (local_43c == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,&local_458,0,0,0,0);
          }
        }
        else if (*(char *)(local_43c + 0x6d90) == '\0') {
          local_440 = (undefined **)FUN_000dab68();
          uVar5 = FUN_000dab9c(local_43c);
          *(undefined1 *)(local_43c + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,&local_458,0,local_440,uVar5,cVar1);
          *(undefined1 *)(local_43c + 0x6d90) = 0;
        }
      }
      iVar9 = FUN_000da818(&local_438);
      if (iVar9 != 0) {
        return;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_458,&local_438,iVar8,1,uVar11,0,0);
  }
  return;
}
