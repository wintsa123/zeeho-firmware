// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，操作全局量 DAT_001899b9、DAT_0015e9ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009e0fc
// 地址：0x9e0fc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009e0fc(undefined4 *param_1,int param_2,uint param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_458 [4];
  undefined4 local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  undefined1 **local_440;
  uint *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  bVar5 = *(byte *)(param_2 + 4);
  local_43c = param_4;
  if ((bVar5 & 6) == 2) {
    if ((*(uint *)(param_2 + 4) & 0xfffffff8) == 0) {
      uVar7 = (param_3 & 0x3fffffff) >> 0x10;
    }
    else {
      uVar7 = *(uint *)(param_2 + 4) >> 3;
    }
    if (CARRY4((uint)param_4,uVar7)) {
      local_440 = &local_438;
      local_438 = auStack_42c;
      local_434 = 0;
      local_430 = 0;
      local_2c = 0;
      local_450 = FUN_000e833c();
      local_434 = 0;
      local_44c = (uint)DAT_001899b9;
      if (DAT_0015e9ec != 0) {
        local_444 = FUN_000dbd74();
        if (local_444 == 0) {
          if (local_44c == 0) {
            FUN_000e88fc(local_440,0x100,local_450,auStack_458,0,0,0,0);
          }
        }
        else {
          local_448 = (uint)*(byte *)(local_444 + 0x6d90);
          if (local_448 == 0) {
            local_454 = FUN_000dab68();
            uVar6 = local_444;
            uVar3 = FUN_000dab9c(local_444);
            uVar9 = local_448;
            *(undefined1 *)(uVar6 + 0x6d90) = 1;
            local_444 = uVar6;
            FUN_000e88fc(local_440,0x100,local_450,auStack_458,local_448,local_454,uVar3,local_44c);
            *(char *)(local_444 + 0x6d90) = (char)uVar9;
          }
        }
      }
      FUN_000d7844(local_43c,uVar7,local_440);
    }
    if (uVar7 != 0) {
      if (uVar7 < 0x21) {
        iVar8 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)local_43c & 7) < iVar8)) {
          uVar9 = (int)param_4 + (uVar7 - 1);
          iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) {
LAB_0009e18c:
            uVar9 = (int)local_43c + (uVar7 >> 1);
            iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
            if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) goto LAB_0009e1a2;
          }
        }
      }
      else if ((uVar7 < 0x41) &&
              ((iVar8 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar8 == 0 ||
               ((int)((uint)local_43c & 7) < iVar8)))) {
        uVar9 = (int)local_43c + (uVar7 >> 2);
        iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) {
          uVar9 = (int)param_4 + (uVar7 - 1);
          iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) {
            uVar9 = (int)local_43c + (uVar7 * 3 >> 2);
            iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
            if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) goto LAB_0009e18c;
          }
        }
      }
      iVar8 = __asan_region_is_poisoned(local_43c,uVar7);
      if ((iVar8 != 0) && (iVar1 = FUN_000da72c(*param_1), iVar1 == 0)) {
        local_440 = (undefined1 **)iVar1;
        iVar1 = FUN_000da774();
        if (iVar1 == 0) {
          local_440 = &local_438;
        }
        else {
          local_434 = (int)local_440;
          local_438 = auStack_42c;
          local_444 = (uint)local_440;
          local_430 = (int)local_440;
          local_2c = (int)local_440;
          local_440 = &local_438;
          local_448 = FUN_000e833c();
          local_434 = local_444;
          local_444 = (uint)DAT_001899b9;
          if (DAT_0015e9ec != 0) {
            local_44c = FUN_000dbd74();
            if (local_44c == 0) {
              if (local_444 == 0) {
                FUN_000e88fc(local_440,0x100,local_448,auStack_458,0,0,0,0);
              }
            }
            else {
              local_450 = (uint)*(byte *)(local_44c + 0x6d90);
              if (local_450 == 0) {
                local_454 = FUN_000dab68();
                uVar9 = local_44c;
                uVar3 = FUN_000dab9c(local_44c);
                *(undefined1 *)(uVar9 + 0x6d90) = 1;
                local_44c = uVar9;
                FUN_000e88fc(local_440,0x100,local_448,auStack_458,local_450,local_454,uVar3,
                             local_444);
                *(char *)(local_44c + 0x6d90) = (char)local_450;
              }
            }
          }
          iVar1 = FUN_000da818(local_440);
          if (iVar1 != 0) goto LAB_0009e1a2;
        }
        uVar3 = FUN_000e833c();
        FUN_000d7bcc(uVar3,auStack_458,local_440,iVar8,1,uVar7,0,0);
      }
    }
LAB_0009e1a2:
    bVar5 = *(byte *)(param_2 + 4);
  }
  if ((bVar5 & 7) != 4) {
    return;
  }
  if (param_3 != DAT_00131f7c) {
    return;
  }
  uVar7 = local_43c[1];
  uVar9 = *local_43c;
  local_43c = (uint *)uVar7;
  if (CARRY4(uVar7,uVar9)) {
    local_440 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar5 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (bVar5 == 0) {
          FUN_000e88fc(local_440,0x100,local_448,auStack_458,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar8 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar3 = FUN_000dab9c(iVar8);
          uVar6 = local_444;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(local_440,0x100,local_448,auStack_458,local_444,local_44c,uVar3,bVar5);
          *(char *)(iVar8 + 0x6d90) = (char)uVar6;
        }
      }
    }
    FUN_000d7844(local_43c,uVar9,local_440);
  }
  if (uVar9 == 0) {
    return;
  }
  if (uVar9 < 0x21) {
    iVar8 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)local_43c & 7))) goto LAB_0009e204;
    uVar7 = (uVar7 + uVar9) - 1;
    iVar8 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar7 & 7))) goto LAB_0009e204;
  }
  else {
    if ((0x40 < uVar9) ||
       ((iVar8 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar8 != 0 &&
        (iVar8 <= (int)((uint)local_43c & 7))))) goto LAB_0009e204;
    uVar6 = (int)local_43c + (uVar9 >> 2);
    iVar8 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar6 & 7))) goto LAB_0009e204;
    uVar7 = (uVar7 + uVar9) - 1;
    iVar8 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar7 & 7))) goto LAB_0009e204;
    uVar7 = (int)local_43c + (uVar9 * 3 >> 2);
    iVar8 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar7 & 7))) goto LAB_0009e204;
  }
  uVar7 = (int)local_43c + (uVar9 >> 1);
  iVar8 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
  if (iVar8 == 0) {
    return;
  }
  if ((int)(uVar7 & 7) < iVar8) {
    return;
  }
LAB_0009e204:
  iVar8 = __asan_region_is_poisoned(local_43c,uVar9);
  if ((iVar8 != 0) && (iVar1 = FUN_000da72c(*param_1), iVar1 == 0)) {
    iVar2 = FUN_000da774();
    if (iVar2 == 0) {
      local_440 = &local_438;
    }
    else {
      local_440 = &local_438;
      local_438 = auStack_42c;
      local_434 = iVar1;
      local_430 = iVar1;
      local_2c = iVar1;
      local_43c = (uint *)FUN_000e833c();
      local_440[1] = (undefined1 *)0x0;
      bVar5 = DAT_001899b9;
      if (DAT_0015e9ec != 0) {
        iVar1 = FUN_000dbd74();
        if (iVar1 == 0) {
          if (bVar5 == 0) {
            FUN_000e88fc(local_440,0x100,local_43c,auStack_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar1 + 0x6d90) == '\0') {
          uVar3 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar1);
          *(undefined1 *)(iVar1 + 0x6d90) = 1;
          FUN_000e88fc(local_440,0x100,local_43c,auStack_458,0,uVar3,uVar4,bVar5);
          *(undefined1 *)(iVar1 + 0x6d90) = 0;
        }
      }
      iVar1 = FUN_000da818(local_440);
      if (iVar1 != 0) {
        return;
      }
    }
    uVar3 = FUN_000e833c();
    FUN_000d7bcc(uVar3,auStack_458,local_440,iVar8,1,uVar9,0,0);
  }
  return;
}
