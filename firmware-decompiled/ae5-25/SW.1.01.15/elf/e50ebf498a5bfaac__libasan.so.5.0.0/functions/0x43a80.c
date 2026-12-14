// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，操作全局量 LAB_00043b08、LAB_00043b82，根据条件分支处理，包含循环遍历。
// 名称：FUN_00043a80
// 地址：0x43a80
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00043a80(undefined4 *param_1,int param_2,uint param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_468 [4];
  undefined1 *local_464;
  undefined4 local_460;
  undefined **local_45c;
  undefined4 local_458;
  uint local_454;
  undefined4 *local_450;
  uint local_44c;
  int local_448;
  uint local_444;
  int local_440;
  int local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_45c = &__DT_PLTGOT;
  if (param_3 != 0 && param_4 != 0) {
    local_464 = auStack_42c;
    uVar9 = 0;
    local_450 = param_1;
    local_444 = param_3;
    local_440 = param_2;
    do {
      uVar7 = *(uint *)(param_2 + 4 + uVar9 * 8);
      uVar8 = *(uint *)(local_440 + uVar9 * 8);
      if (param_4 <= uVar7) {
        uVar7 = param_4;
      }
      local_43c = uVar8 + uVar7;
      if (CARRY4(uVar8,uVar7)) {
        local_438 = local_464;
        local_434 = 0;
        local_430 = 0;
        local_2c = 0;
        local_458 = FUN_000e833c();
        local_434 = 0;
        local_454 = (uint)(byte)local_45c[0xe9][0x11];
        if (*(int *)local_45c[0x1db] != 0) {
          local_448 = FUN_000dbd74();
          if (local_448 == 0) {
            if (local_454 == 0) {
              FUN_000e88fc(&local_438,0x100,local_458,auStack_468,0,0,0,0);
            }
          }
          else {
            local_44c = (uint)*(byte *)(local_448 + 0x6d90);
            if (local_44c == 0) {
              local_460 = FUN_000dab68();
              iVar6 = local_448;
              uVar4 = FUN_000dab9c(local_448);
              uVar5 = local_44c;
              *(undefined1 *)(iVar6 + 0x6d90) = 1;
              local_448 = iVar6;
              FUN_000e88fc(&local_438,0x100,local_458,auStack_468,local_44c,local_460,uVar4,
                           local_454);
              *(char *)(local_448 + 0x6d90) = (char)uVar5;
            }
          }
        }
        FUN_000d7844(uVar8,uVar7,&local_438);
      }
      if (uVar7 == 0) goto LAB_00043b08;
      if (uVar7 < 0x21) {
        iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar6 != 0) && (iVar6 <= (int)(uVar8 & 7))) goto LAB_00043b82;
        iVar6 = (int)*(char *)((local_43c - 1U >> 3) + 0x20000000);
        if ((iVar6 != 0) && (iVar6 <= (int)(local_43c - 1U & 7))) {
          iVar6 = __asan_region_is_poisoned(uVar8,uVar7);
          if (iVar6 == 0) goto LAB_00043b08;
          goto LAB_00043b90;
        }
LAB_00043af6:
        uVar5 = uVar8 + (uVar7 >> 1);
        iVar6 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
        if ((iVar6 != 0) && (iVar6 <= (int)(uVar5 & 7))) {
          iVar6 = __asan_region_is_poisoned(uVar8,uVar7);
          goto joined_r0x00043c24;
        }
      }
      else {
        if ((uVar7 < 0x41) &&
           ((iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000), iVar6 == 0 ||
            ((int)(uVar8 & 7) < iVar6)))) {
          uVar5 = uVar8 + (uVar7 >> 2);
          iVar6 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
          if ((iVar6 == 0) || ((int)(uVar5 & 7) < iVar6)) {
            iVar6 = (int)*(char *)((local_43c - 1U >> 3) + 0x20000000);
            if ((iVar6 != 0) && (iVar6 <= (int)(local_43c - 1U & 7))) {
              iVar6 = __asan_region_is_poisoned(uVar8,uVar7);
              goto joined_r0x00043c24;
            }
            uVar5 = uVar8 + (uVar7 * 3 >> 2);
            iVar6 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)(uVar5 & 7) < iVar6)) goto LAB_00043af6;
          }
        }
LAB_00043b82:
        iVar6 = __asan_region_is_poisoned(uVar8,uVar7);
joined_r0x00043c24:
        if (iVar6 != 0) {
LAB_00043b90:
          iVar2 = FUN_000da72c(*local_450);
          if (iVar2 == 0) {
            iVar3 = FUN_000da774();
            if (iVar3 != 0) {
              local_438 = local_464;
              local_434 = iVar2;
              local_430 = iVar2;
              local_2c = iVar2;
              local_448 = FUN_000e833c();
              cVar1 = local_45c[0xe9][0x11];
              local_434 = iVar2;
              if (*(int *)local_45c[0x1db] != 0) {
                local_43c = FUN_000dbd74();
                if (local_43c == 0) {
                  if (cVar1 == '\0') {
                    FUN_000e88fc(&local_438,0x100,local_448,auStack_468,0,0,0,0);
                  }
                }
                else {
                  local_44c = (uint)*(byte *)(local_43c + 0x6d90);
                  if (local_44c == 0) {
                    local_454 = FUN_000dab68();
                    uVar4 = FUN_000dab9c(local_43c);
                    uVar8 = local_44c;
                    *(undefined1 *)(local_43c + 0x6d90) = 1;
                    FUN_000e88fc(&local_438,0x100,local_448,auStack_468,local_44c,local_454,uVar4,
                                 cVar1);
                    *(char *)(local_43c + 0x6d90) = (char)uVar8;
                  }
                }
              }
              iVar2 = FUN_000da818(&local_438);
              if (iVar2 != 0) goto LAB_00043b08;
            }
            uVar4 = FUN_000e833c();
            FUN_000d7bcc(uVar4,auStack_468,&local_438,iVar6,1,uVar7,0,0);
          }
        }
      }
LAB_00043b08:
      param_4 = param_4 - uVar7;
      uVar9 = uVar9 + 1;
    } while (uVar9 < local_444 && param_4 != 0);
  }
  return;
}
