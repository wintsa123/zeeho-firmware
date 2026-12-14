// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68、FUN_000dab9c，操作全局量 LAB_0008d556、LAB_0008d00a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008cfb4
// 地址：0x8cfb4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008cfb4(uint *param_1,uint *param_2)

{
  char cVar1;
  undefined1 **ppuVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  undefined1 *local_458;
  undefined1 *local_454;
  undefined4 local_450;
  undefined **local_44c;
  uint *local_448;
  uint *local_444;
  uint *local_440;
  undefined1 **local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_44c = &__DT_PLTGOT;
  local_440 = param_1;
  if ((uint *)0xffffffeb < param_2) {
    local_43c = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    uVar5 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_44c[0xe9][0x11];
    if (*(int *)local_44c[0x1db] != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_43c,0x100,uVar5,&local_458,0,0,0,0);
        }
      }
      else if (*(char *)(iVar7 + 0x6d90) == '\0') {
        local_444 = (uint *)FUN_000dab68();
        uVar6 = FUN_000dab9c(iVar7);
        *(undefined1 *)(iVar7 + 0x6d90) = 1;
        FUN_000e88fc(local_43c,0x100,uVar5,&local_458,0,local_444,uVar6,cVar1);
        *(undefined1 *)(iVar7 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_2,0x14,local_43c);
  }
  iVar7 = (int)*(char *)(((uint)param_2 >> 3) + 0x20000000);
  if ((iVar7 == 0) || ((int)((uint)param_2 & 7) < iVar7)) {
    iVar7 = (int)*(char *)(((int)param_2 + 0x13U >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((int)param_2 + 0x13U & 7))) {
      iVar7 = __asan_region_is_poisoned(param_2,0x14);
      goto joined_r0x0008d562;
    }
    iVar7 = (int)*(char *)(((int)param_2 + 10U >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((int)param_2 + 10U & 7))) goto LAB_0008d556;
  }
  else {
LAB_0008d556:
    iVar7 = __asan_region_is_poisoned(param_2,0x14);
joined_r0x0008d562:
    if ((iVar7 != 0) && (iVar3 = FUN_000da72c(*local_440), iVar3 == 0)) {
      iVar4 = FUN_000da774();
      local_43c = &local_438;
      if (iVar4 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar3;
        local_430 = iVar3;
        local_2c = iVar3;
        local_444 = (uint *)FUN_000e833c();
        cVar1 = local_44c[0xe9][0x11];
        local_434 = iVar3;
        if (*(int *)local_44c[0x1db] != 0) {
          iVar3 = FUN_000dbd74();
          if (iVar3 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(local_43c,0x100,local_444,&local_458,0,0,0,0);
            }
          }
          else if (*(char *)(iVar3 + 0x6d90) == '\0') {
            local_448 = local_444;
            local_444 = (uint *)FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar3);
            *(undefined1 *)(iVar3 + 0x6d90) = 1;
            FUN_000e88fc(local_43c,0x100,local_448,&local_458,0,local_444,uVar5,cVar1);
            *(undefined1 *)(iVar3 + 0x6d90) = 0;
          }
        }
        iVar3 = FUN_000da818(local_43c);
        if (iVar3 != 0) goto LAB_0008d00a;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_458,local_43c,iVar7,1,0x14,0,0);
    }
  }
LAB_0008d00a:
  uVar9 = *param_2;
  if (uVar9 != 0) {
    iVar7 = (*DAT_0015b100)(uVar9);
    uVar8 = iVar7 + 1;
    if (CARRY4(uVar9,uVar8)) {
      local_43c = &local_438;
      local_438 = auStack_42c;
      local_434 = 0;
      local_430 = 0;
      local_2c = 0;
      local_448 = (uint *)FUN_000e833c();
      local_434 = 0;
      cVar1 = local_44c[0xe9][0x11];
      if (*(int *)local_44c[0x1db] != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_43c,0x100,local_448,&local_458,0,0,0,0);
          }
        }
        else {
          local_444 = (uint *)(uint)*(byte *)(iVar7 + 0x6d90);
          if (local_444 == (uint *)0x0) {
            local_450 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar7);
            puVar11 = local_444;
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            FUN_000e88fc(local_43c,0x100,local_448,&local_458,local_444,local_450,uVar5,cVar1);
            *(char *)(iVar7 + 0x6d90) = (char)puVar11;
          }
        }
      }
      FUN_000d7844(uVar9,uVar8,local_43c);
    }
    if (uVar8 != 0) {
      if (uVar8 < 0x21) {
        iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar9 & 7) < iVar7)) {
          uVar10 = (uVar9 + uVar8) - 1;
          iVar7 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar10 & 7) < iVar7)) {
LAB_0008d056:
            uVar10 = uVar9 + (uVar8 >> 1);
            iVar7 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)(uVar10 & 7) < iVar7)) goto LAB_0008d070;
          }
        }
      }
      else if ((uVar8 < 0x41) &&
              ((iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000), iVar7 == 0 ||
               ((int)(uVar9 & 7) < iVar7)))) {
        uVar10 = uVar9 + (uVar8 >> 2);
        iVar7 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar10 & 7) < iVar7)) {
          uVar10 = (uVar9 + uVar8) - 1;
          iVar7 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar10 & 7) < iVar7)) {
            uVar10 = uVar9 + (uVar8 * 3 >> 2);
            iVar7 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)(uVar10 & 7) < iVar7)) goto LAB_0008d056;
          }
        }
      }
      iVar7 = __asan_region_is_poisoned(uVar9,uVar8);
      if ((iVar7 != 0) && (iVar3 = FUN_000da72c(*local_440), iVar3 == 0)) {
        iVar4 = FUN_000da774();
        local_43c = &local_438;
        if (iVar4 != 0) {
          local_438 = auStack_42c;
          local_434 = iVar3;
          local_430 = iVar3;
          local_2c = iVar3;
          local_444 = (uint *)FUN_000e833c();
          cVar1 = local_44c[0xe9][0x11];
          local_434 = iVar3;
          if (*(int *)local_44c[0x1db] != 0) {
            iVar3 = FUN_000dbd74();
            if (iVar3 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(local_43c,0x100,local_444,&local_458,0,0,0,0);
              }
            }
            else if (*(char *)(iVar3 + 0x6d90) == '\0') {
              local_448 = local_444;
              local_444 = (uint *)FUN_000dab68();
              uVar5 = FUN_000dab9c(iVar3);
              *(undefined1 *)(iVar3 + 0x6d90) = 1;
              FUN_000e88fc(local_43c,0x100,local_448,&local_458,0,local_444,uVar5,cVar1);
              *(undefined1 *)(iVar3 + 0x6d90) = 0;
            }
          }
          iVar3 = FUN_000da818(local_43c);
          if (iVar3 != 0) goto LAB_0008d070;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,&local_458,local_43c,iVar7,1,uVar8,0,0);
      }
    }
  }
LAB_0008d070:
  puVar11 = (uint *)param_2[1];
  uVar9 = *puVar11;
  if (uVar9 == 0) {
    uVar9 = 4;
  }
  else {
    local_458 = auStack_42c;
    puVar12 = puVar11;
    local_448 = param_2;
    do {
      iVar7 = (*DAT_0015b100)(uVar9);
      uVar8 = iVar7 + 1;
      local_43c = (undefined1 **)(uVar9 + uVar8);
      if (CARRY4(uVar9,uVar8)) {
        local_434 = 0;
        local_430 = 0;
        local_2c = 0;
        local_438 = local_458;
        local_450 = FUN_000e833c();
        local_434 = 0;
        cVar1 = local_44c[0xe9][0x11];
        if (*(int *)local_44c[0x1db] != 0) {
          iVar7 = FUN_000dbd74();
          if (iVar7 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_450,&local_458,0,0,0,0);
            }
          }
          else {
            local_444 = (uint *)(uint)*(byte *)(iVar7 + 0x6d90);
            if (local_444 == (uint *)0x0) {
              local_454 = (undefined1 *)FUN_000dab68();
              uVar5 = FUN_000dab9c(iVar7);
              puVar11 = local_444;
              *(undefined1 *)(iVar7 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,local_450,&local_458,local_444,local_454,uVar5,cVar1);
              *(char *)(iVar7 + 0x6d90) = (char)puVar11;
            }
          }
        }
        FUN_000d7844(uVar9,uVar8,&local_438);
      }
      if (uVar8 == 0) goto LAB_0008d0e4;
      if (uVar8 < 0x21) {
        iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar7 != 0) && (iVar7 <= (int)(uVar9 & 7))) goto LAB_0008d26c;
        iVar7 = (int)*(char *)(((int)local_43c - 1U >> 3) + 0x20000000);
        if ((iVar7 != 0) && (iVar7 <= (int)((int)local_43c - 1U & 7))) {
          iVar7 = __asan_region_is_poisoned(uVar9,uVar8);
          if (iVar7 == 0) goto LAB_0008d0e4;
          goto LAB_0008d27c;
        }
LAB_0008d0d0:
        uVar10 = uVar9 + (uVar8 >> 1);
        iVar7 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
        if ((iVar7 != 0) && (iVar7 <= (int)(uVar10 & 7))) {
          iVar7 = __asan_region_is_poisoned(uVar9,uVar8);
          goto joined_r0x0008d650;
        }
      }
      else {
        if ((uVar8 < 0x41) &&
           ((iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000), iVar7 == 0 ||
            ((int)(uVar9 & 7) < iVar7)))) {
          uVar10 = uVar9 + (uVar8 >> 2);
          iVar7 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar10 & 7) < iVar7)) {
            iVar7 = (int)*(char *)(((int)local_43c - 1U >> 3) + 0x20000000);
            if ((iVar7 != 0) && (iVar7 <= (int)((int)local_43c - 1U & 7))) {
              iVar7 = __asan_region_is_poisoned(uVar9,uVar8);
              goto joined_r0x0008d650;
            }
            uVar10 = uVar9 + (uVar8 * 3 >> 2);
            iVar7 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)(uVar10 & 7) < iVar7)) goto LAB_0008d0d0;
          }
        }
LAB_0008d26c:
        iVar7 = __asan_region_is_poisoned(uVar9,uVar8);
joined_r0x0008d650:
        if (iVar7 != 0) {
LAB_0008d27c:
          iVar3 = FUN_000da72c(*local_440);
          if (iVar3 == 0) {
            iVar4 = FUN_000da774();
            if (iVar4 != 0) {
              local_438 = local_458;
              local_434 = iVar3;
              local_430 = iVar3;
              local_2c = iVar3;
              local_43c = (undefined1 **)FUN_000e833c();
              cVar1 = local_44c[0xe9][0x11];
              local_434 = iVar3;
              if (*(int *)local_44c[0x1db] != 0) {
                iVar3 = FUN_000dbd74();
                if (iVar3 == 0) {
                  if (cVar1 == '\0') {
                    FUN_000e88fc(&local_438,0x100,local_43c,&local_458,0,0,0,0);
                  }
                }
                else {
                  local_444 = (uint *)(uint)*(byte *)(iVar3 + 0x6d90);
                  if (local_444 == (uint *)0x0) {
                    local_450 = FUN_000dab68();
                    uVar5 = FUN_000dab9c(iVar3);
                    puVar11 = local_444;
                    *(undefined1 *)(iVar3 + 0x6d90) = 1;
                    FUN_000e88fc(&local_438,0x100,local_43c,&local_458,local_444,local_450,uVar5,
                                 cVar1);
                    *(char *)(iVar3 + 0x6d90) = (char)puVar11;
                  }
                }
              }
              iVar3 = FUN_000da818(&local_438);
              if (iVar3 != 0) goto LAB_0008d0e4;
            }
            uVar5 = FUN_000e833c();
            FUN_000d7bcc(uVar5,&local_458,&local_438,iVar7,1,uVar8,0,0);
          }
        }
      }
LAB_0008d0e4:
      puVar12 = puVar12 + 1;
      uVar9 = *puVar12;
    } while (uVar9 != 0);
    puVar11 = (uint *)local_448[1];
    uVar9 = (int)puVar12 + (4 - (int)puVar11);
    param_2 = local_448;
  }
  if (CARRY4((uint)puVar11,uVar9)) {
    local_43c = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_448 = (uint *)FUN_000e833c();
    local_434 = 0;
    cVar1 = local_44c[0xe9][0x11];
    if (*(int *)local_44c[0x1db] != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_43c,0x100,local_448,&local_458,0,0,0,0);
        }
      }
      else {
        local_444 = (uint *)(uint)*(byte *)(iVar7 + 0x6d90);
        if (local_444 == (uint *)0x0) {
          local_450 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar7);
          puVar12 = local_444;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(local_43c,0x100,local_448,&local_458,local_444,local_450,uVar5,cVar1);
          *(char *)(iVar7 + 0x6d90) = (char)puVar12;
        }
      }
    }
    FUN_000d7844(puVar11,uVar9,local_43c);
  }
  if (uVar9 == 0) {
LAB_0008d144:
    puVar11 = (uint *)param_2[4];
    uVar9 = *puVar11;
    if (uVar9 != 0) goto LAB_0008d152;
LAB_0008d546:
    uVar9 = 4;
  }
  else {
    if (uVar9 < 0x21) {
      iVar7 = (int)*(char *)(((uint)puVar11 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)puVar11 & 7) < iVar7)) {
        uVar8 = (int)puVar11 + (uVar9 - 1);
        iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
LAB_0008d130:
          uVar8 = (int)puVar11 + (uVar9 >> 1);
          iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_0008d144;
        }
      }
    }
    else if ((uVar9 < 0x41) &&
            ((iVar7 = (int)*(char *)(((uint)puVar11 >> 3) + 0x20000000), iVar7 == 0 ||
             ((int)((uint)puVar11 & 7) < iVar7)))) {
      uVar8 = (int)puVar11 + (uVar9 >> 2);
      iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
        uVar8 = (int)puVar11 + (uVar9 - 1);
        iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
          uVar8 = (int)puVar11 + (uVar9 * 3 >> 2);
          iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_0008d130;
        }
      }
    }
    iVar7 = __asan_region_is_poisoned(puVar11,uVar9);
    if ((iVar7 == 0) || (iVar3 = FUN_000da72c(*local_440), iVar3 != 0)) goto LAB_0008d144;
    iVar4 = FUN_000da774();
    local_43c = &local_438;
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      local_444 = (uint *)FUN_000e833c();
      cVar1 = local_44c[0xe9][0x11];
      local_434 = iVar3;
      if (*(int *)local_44c[0x1db] != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_43c,0x100,local_444,&local_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_448 = local_444;
          local_444 = (uint *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(local_43c,0x100,local_448,&local_458,0,local_444,uVar5,cVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(local_43c);
      if (iVar3 != 0) goto LAB_0008d144;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_458,local_43c,iVar7,1,uVar9,0,0);
    puVar11 = (uint *)param_2[4];
    uVar9 = *puVar11;
    if (uVar9 == 0) goto LAB_0008d546;
LAB_0008d152:
    local_454 = auStack_42c;
    puVar12 = puVar11;
    do {
      uVar8 = param_2[3];
      local_43c = (undefined1 **)(uVar9 + uVar8);
      if (CARRY4(uVar9,uVar8)) {
        local_438 = local_454;
        local_434 = 0;
        local_430 = 0;
        local_2c = 0;
        local_448 = (uint *)FUN_000e833c();
        local_434 = 0;
        cVar1 = local_44c[0xe9][0x11];
        if (*(int *)local_44c[0x1db] != 0) {
          iVar7 = FUN_000dbd74();
          if (iVar7 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_448,&local_458,0,0,0,0);
            }
          }
          else {
            local_444 = (uint *)(uint)*(byte *)(iVar7 + 0x6d90);
            if (local_444 == (uint *)0x0) {
              local_450 = FUN_000dab68();
              uVar5 = FUN_000dab9c(iVar7);
              puVar11 = local_444;
              *(undefined1 *)(iVar7 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,local_448,&local_458,local_444,local_450,uVar5,cVar1);
              *(char *)(iVar7 + 0x6d90) = (char)puVar11;
            }
          }
        }
        FUN_000d7844(uVar9,uVar8,&local_438);
      }
      if (uVar8 == 0) goto LAB_0008d1a8;
      if (uVar8 < 0x21) {
        iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar7 != 0) && (iVar7 <= (int)(uVar9 & 7))) goto LAB_0008d310;
        iVar7 = (int)*(char *)(((int)local_43c - 1U >> 3) + 0x20000000);
        if ((iVar7 != 0) && (iVar7 <= (int)((int)local_43c - 1U & 7))) {
          iVar7 = __asan_region_is_poisoned(uVar9,uVar8);
          if (iVar7 == 0) goto LAB_0008d1a8;
          goto LAB_0008d320;
        }
LAB_0008d194:
        uVar10 = uVar9 + (uVar8 >> 1);
        iVar7 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
        if ((iVar7 != 0) && (iVar7 <= (int)(uVar10 & 7))) {
          iVar7 = __asan_region_is_poisoned(uVar9,uVar8);
          goto joined_r0x0008d66c;
        }
      }
      else {
        if ((uVar8 < 0x41) &&
           ((iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000), iVar7 == 0 ||
            ((int)(uVar9 & 7) < iVar7)))) {
          uVar10 = uVar9 + (uVar8 >> 2);
          iVar7 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar10 & 7) < iVar7)) {
            iVar7 = (int)*(char *)(((int)local_43c - 1U >> 3) + 0x20000000);
            if ((iVar7 != 0) && (iVar7 <= (int)((int)local_43c - 1U & 7))) {
              iVar7 = __asan_region_is_poisoned(uVar9,uVar8);
              goto joined_r0x0008d66c;
            }
            uVar10 = uVar9 + (uVar8 * 3 >> 2);
            iVar7 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)(uVar10 & 7) < iVar7)) goto LAB_0008d194;
          }
        }
LAB_0008d310:
        iVar7 = __asan_region_is_poisoned(uVar9,uVar8);
joined_r0x0008d66c:
        if (iVar7 != 0) {
LAB_0008d320:
          iVar3 = FUN_000da72c(*local_440);
          if (iVar3 == 0) {
            iVar4 = FUN_000da774();
            if (iVar4 != 0) {
              local_438 = local_454;
              local_434 = iVar3;
              local_430 = iVar3;
              local_2c = iVar3;
              local_444 = (uint *)FUN_000e833c();
              cVar1 = local_44c[0xe9][0x11];
              local_434 = iVar3;
              if (*(int *)local_44c[0x1db] != 0) {
                local_43c = (undefined1 **)FUN_000dbd74();
                if (local_43c == (undefined1 **)0x0) {
                  if (cVar1 == '\0') {
                    FUN_000e88fc(&local_438,0x100,local_444,&local_458,0,0,0,0);
                  }
                }
                else {
                  local_448 = (uint *)(uint)*(byte *)(local_43c + 0x1b64);
                  if (local_448 == (uint *)0x0) {
                    local_450 = FUN_000dab68();
                    ppuVar2 = local_43c;
                    uVar5 = FUN_000dab9c(local_43c);
                    puVar11 = local_448;
                    *(undefined1 *)(ppuVar2 + 0x1b64) = 1;
                    local_43c = ppuVar2;
                    FUN_000e88fc(&local_438,0x100,local_444,&local_458,local_448,local_450,uVar5,
                                 cVar1);
                    *(char *)(local_43c + 0x1b64) = (char)puVar11;
                  }
                }
              }
              iVar3 = FUN_000da818(&local_438);
              if (iVar3 != 0) goto LAB_0008d1a8;
            }
            uVar5 = FUN_000e833c();
            FUN_000d7bcc(uVar5,&local_458,&local_438,iVar7,1,uVar8,0,0);
          }
        }
      }
LAB_0008d1a8:
      puVar12 = puVar12 + 1;
      uVar9 = *puVar12;
    } while (uVar9 != 0);
    puVar11 = (uint *)param_2[4];
    uVar9 = (int)puVar12 + (4 - (int)puVar11);
  }
  if (CARRY4((uint)puVar11,uVar9)) {
    local_43c = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_444 = (uint *)FUN_000e833c();
    local_434 = 0;
    cVar1 = local_44c[0xe9][0x11];
    if (*(int *)local_44c[0x1db] != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_43c,0x100,local_444,&local_458,0,0,0,0);
        }
      }
      else if (*(char *)(iVar7 + 0x6d90) == '\0') {
        local_448 = (uint *)FUN_000dab68();
        uVar5 = FUN_000dab9c(iVar7);
        *(undefined1 *)(iVar7 + 0x6d90) = 1;
        FUN_000e88fc(local_43c,0x100,local_444,&local_458,0,local_448,uVar5,cVar1);
        *(undefined1 *)(iVar7 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(puVar11,uVar9,local_43c);
  }
  if (uVar9 == 0) {
    return;
  }
  if (uVar9 < 0x21) {
    iVar7 = (int)*(char *)(((uint)puVar11 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)puVar11 & 7))) goto LAB_0008d43a;
    uVar8 = (int)puVar11 + (uVar9 - 1);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_0008d43a;
  }
  else {
    if ((0x40 < uVar9) ||
       ((iVar7 = (int)*(char *)(((uint)puVar11 >> 3) + 0x20000000), iVar7 != 0 &&
        (iVar7 <= (int)((uint)puVar11 & 7))))) goto LAB_0008d43a;
    uVar8 = (int)puVar11 + (uVar9 >> 2);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_0008d43a;
    uVar8 = (int)puVar11 + (uVar9 - 1);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_0008d43a;
    uVar8 = (int)puVar11 + (uVar9 * 3 >> 2);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_0008d43a;
  }
  uVar8 = (int)puVar11 + (uVar9 >> 1);
  iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
  if (iVar7 == 0) {
    return;
  }
  if ((int)(uVar8 & 7) < iVar7) {
    return;
  }
LAB_0008d43a:
  iVar7 = __asan_region_is_poisoned(puVar11,uVar9);
  if ((iVar7 == 0) || (iVar3 = FUN_000da72c(*local_440), iVar3 != 0)) {
    return;
  }
  iVar4 = FUN_000da774();
  local_43c = &local_438;
  if (iVar4 != 0) {
    local_438 = auStack_42c;
    local_434 = iVar3;
    local_430 = iVar3;
    local_2c = iVar3;
    local_440 = (uint *)FUN_000e833c();
    cVar1 = local_44c[0xe9][0x11];
    local_434 = iVar3;
    if (*(int *)local_44c[0x1db] != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_43c,0x100,local_440,&local_458,0,0,0,0);
        }
      }
      else if (*(char *)(iVar3 + 0x6d90) == '\0') {
        local_444 = local_440;
        local_440 = (uint *)FUN_000dab68();
        uVar5 = FUN_000dab9c(iVar3);
        *(undefined1 *)(iVar3 + 0x6d90) = 1;
        FUN_000e88fc(local_43c,0x100,local_444,&local_458,0,local_440,uVar5,cVar1);
        *(undefined1 *)(iVar3 + 0x6d90) = 0;
      }
    }
    iVar3 = FUN_000da818(local_43c);
    if (iVar3 != 0) {
      return;
    }
  }
  uVar5 = FUN_000e833c();
  FUN_000d7bcc(uVar5,&local_458,local_43c,iVar7,1,uVar9,0,0);
  return;
}
