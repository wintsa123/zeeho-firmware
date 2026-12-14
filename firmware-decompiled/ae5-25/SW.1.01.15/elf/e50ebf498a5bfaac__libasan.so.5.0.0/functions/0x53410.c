// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，操作全局量 LAB_00053472、LAB_0005345e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00053410
// 地址：0x53410
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00053410(undefined4 *param_1,uint param_2,uint param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  undefined1 **ppuVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_468 [4];
  undefined1 *local_464;
  undefined4 local_460;
  undefined **local_45c;
  undefined4 local_458;
  uint local_454;
  undefined4 *local_450;
  uint local_44c;
  uint local_448;
  undefined1 **local_444;
  uint local_440;
  uint local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  uVar10 = param_3 * 8;
  local_45c = &__DT_PLTGOT;
  local_450 = param_1;
  local_440 = param_3;
  if (CARRY4(param_2,uVar10)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_45c[0xe9][0x11];
    if (*(int *)local_45c[0x1db] != 0) {
      local_43c = FUN_000dbd74();
      if (local_43c == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_468,0,0,0,0);
        }
      }
      else {
        local_444 = (undefined1 **)(uint)*(byte *)(local_43c + 0x6d90);
        if (local_444 == (undefined1 **)0x0) {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(local_43c);
          ppuVar3 = local_444;
          *(undefined1 *)(local_43c + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_468,local_444,local_44c,uVar5,cVar1);
          *(char *)(local_43c + 0x6d90) = (char)ppuVar3;
        }
      }
    }
    FUN_000d7844(param_2,uVar10,&local_438);
  }
  if (uVar10 == 0) goto LAB_00053472;
  if (uVar10 < 0x21) {
    iVar9 = (int)*(char *)((param_2 >> 3) + 0x20000000);
    if ((iVar9 == 0) || ((int)(param_2 & 7) < iVar9)) {
      uVar11 = (param_2 + uVar10) - 1;
      iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)(uVar11 & 7) < iVar9)) {
LAB_0005345e:
        uVar11 = param_2 + (param_3 & 0x1fffffff) * 4;
        iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)(uVar11 & 7) < iVar9)) goto LAB_00053472;
      }
    }
  }
  else if ((uVar10 < 0x41) &&
          ((iVar9 = (int)*(char *)((param_2 >> 3) + 0x20000000), iVar9 == 0 ||
           ((int)(param_2 & 7) < iVar9)))) {
    uVar11 = param_2 + (param_3 & 0x1fffffff) * 2;
    iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar9 == 0) || ((int)(uVar11 & 7) < iVar9)) {
      uVar11 = (param_2 + uVar10) - 1;
      iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)(uVar11 & 7) < iVar9)) {
        uVar11 = param_2 + (local_440 * 0x18 >> 2);
        iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)(uVar11 & 7) < iVar9)) goto LAB_0005345e;
      }
    }
  }
  iVar9 = __asan_region_is_poisoned(param_2,uVar10);
  if ((iVar9 != 0) && (iVar4 = FUN_000da72c(*local_450), iVar4 == 0)) {
    iVar6 = FUN_000da774();
    if (iVar6 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar4;
      local_430 = iVar4;
      local_2c = iVar4;
      local_43c = FUN_000e833c();
      cVar1 = local_45c[0xe9][0x11];
      uVar11 = local_43c;
      local_434 = iVar4;
      if (*(int *)local_45c[0x1db] != 0) {
        iVar4 = FUN_000dbd74();
        if (iVar4 == 0) {
          uVar11 = local_43c;
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_43c,auStack_468,0,0,0,0);
            uVar11 = local_43c;
          }
        }
        else {
          uVar11 = (uint)*(byte *)(iVar4 + 0x6d90);
          if (uVar11 == 0) {
            local_448 = local_43c;
            local_43c = uVar11;
            local_444 = (undefined1 **)FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar4);
            uVar11 = local_43c;
            *(undefined1 *)(iVar4 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_448,auStack_468,local_43c,local_444,uVar5,cVar1);
            *(char *)(iVar4 + 0x6d90) = (char)uVar11;
            uVar11 = local_43c;
          }
        }
      }
      local_43c = uVar11;
      iVar4 = FUN_000da818(&local_438);
      if (iVar4 != 0) goto LAB_00053472;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_468,&local_438,iVar9,0,uVar10,0,0);
  }
LAB_00053472:
  if (param_4 != 0 && local_440 != 0) {
    local_444 = &local_438;
    local_464 = auStack_42c;
    uVar10 = 0;
    do {
      ppuVar3 = local_444;
      uVar11 = *(uint *)(param_2 + 4 + uVar10 * 8);
      uVar12 = *(uint *)(param_2 + uVar10 * 8);
      if (param_4 <= uVar11) {
        uVar11 = param_4;
      }
      local_43c = uVar12 + uVar11;
      if (CARRY4(uVar12,uVar11)) {
        *local_444 = local_464;
        local_444[1] = (undefined1 *)0x0;
        local_444[2] = (undefined1 *)0x0;
        local_444[0x103] = (undefined1 *)0x0;
        local_458 = FUN_000e833c();
        puVar8 = local_45c[0xe9];
        ppuVar3[1] = (undefined1 *)0x0;
        local_454 = (uint)(byte)puVar8[0x11];
        if (*(int *)local_45c[0x1db] != 0) {
          local_448 = FUN_000dbd74();
          if (local_448 == 0) {
            if (local_454 == 0) {
              FUN_000e88fc(local_444,0x100,local_458,auStack_468,0,0,0,0);
            }
          }
          else {
            local_44c = (uint)*(byte *)(local_448 + 0x6d90);
            if (local_44c == 0) {
              local_460 = FUN_000dab68();
              uVar2 = local_448;
              uVar5 = FUN_000dab9c(local_448);
              uVar7 = local_44c;
              *(undefined1 *)(uVar2 + 0x6d90) = 1;
              local_448 = uVar2;
              FUN_000e88fc(local_444,0x100,local_458,auStack_468,local_44c,local_460,uVar5,local_454
                          );
              *(char *)(local_448 + 0x6d90) = (char)uVar7;
            }
          }
        }
        FUN_000d7844(uVar12,uVar11,local_444);
      }
      if (uVar11 == 0) goto LAB_000534e6;
      if (uVar11 < 0x21) {
        iVar9 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
        if ((iVar9 != 0) && (iVar9 <= (int)(uVar12 & 7))) goto LAB_00053566;
        iVar9 = (int)*(char *)((local_43c - 1 >> 3) + 0x20000000);
        if ((iVar9 != 0) && (iVar9 <= (int)(local_43c - 1 & 7))) {
          iVar9 = __asan_region_is_poisoned(uVar12,uVar11);
          if (iVar9 == 0) goto LAB_000534e6;
          goto LAB_00053574;
        }
LAB_000534d4:
        uVar7 = uVar12 + (uVar11 >> 1);
        iVar9 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
        if ((iVar9 != 0) && (iVar9 <= (int)(uVar7 & 7))) {
          iVar9 = __asan_region_is_poisoned(uVar12,uVar11);
          goto joined_r0x000536ba;
        }
      }
      else {
        if ((uVar11 < 0x41) &&
           ((iVar9 = (int)*(char *)((uVar12 >> 3) + 0x20000000), iVar9 == 0 ||
            ((int)(uVar12 & 7) < iVar9)))) {
          uVar7 = uVar12 + (uVar11 >> 2);
          iVar9 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)(uVar7 & 7) < iVar9)) {
            iVar9 = (int)*(char *)((local_43c - 1 >> 3) + 0x20000000);
            if ((iVar9 != 0) && (iVar9 <= (int)(local_43c - 1 & 7))) {
              iVar9 = __asan_region_is_poisoned(uVar12,uVar11);
              goto joined_r0x000536ba;
            }
            uVar7 = uVar12 + (uVar11 * 3 >> 2);
            iVar9 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
            if ((iVar9 == 0) || ((int)(uVar7 & 7) < iVar9)) goto LAB_000534d4;
          }
        }
LAB_00053566:
        iVar9 = __asan_region_is_poisoned(uVar12,uVar11);
joined_r0x000536ba:
        if (iVar9 != 0) {
LAB_00053574:
          iVar4 = FUN_000da72c(*local_450);
          if (iVar4 == 0) {
            iVar4 = FUN_000da774();
            if (iVar4 != 0) {
              local_444[2] = (undefined1 *)0x0;
              *local_444 = local_464;
              local_444[1] = (undefined1 *)0x0;
              local_444[0x103] = (undefined1 *)0x0;
              local_448 = FUN_000e833c();
              puVar8 = local_45c[0xe9];
              local_444[1] = (undefined1 *)0x0;
              cVar1 = puVar8[0x11];
              if (*(int *)local_45c[0x1db] != 0) {
                local_43c = FUN_000dbd74();
                if (local_43c == 0) {
                  if (cVar1 == '\0') {
                    FUN_000e88fc(local_444,0x100,local_448,auStack_468,0,0,0,0);
                  }
                }
                else {
                  local_44c = (uint)*(byte *)(local_43c + 0x6d90);
                  if (local_44c == 0) {
                    local_454 = FUN_000dab68();
                    uVar5 = FUN_000dab9c(local_43c);
                    uVar12 = local_44c;
                    *(undefined1 *)(local_43c + 0x6d90) = 1;
                    FUN_000e88fc(local_444,0x100,local_448,auStack_468,local_44c,local_454,uVar5,
                                 cVar1);
                    *(char *)(local_43c + 0x6d90) = (char)uVar12;
                  }
                }
              }
              iVar4 = FUN_000da818(local_444);
              if (iVar4 != 0) goto LAB_000534e6;
            }
            uVar5 = FUN_000e833c();
            FUN_000d7bcc(uVar5,auStack_468,local_444,iVar9,0,uVar11,0,0);
          }
        }
      }
LAB_000534e6:
      param_4 = param_4 - uVar11;
      uVar10 = uVar10 + 1;
    } while (uVar10 < local_440 && param_4 != 0);
  }
  return;
}
