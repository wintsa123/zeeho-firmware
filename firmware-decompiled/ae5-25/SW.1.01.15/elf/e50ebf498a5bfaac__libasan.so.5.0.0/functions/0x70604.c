// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，操作全局量 LAB_0007068c、LAB_0007066e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00070604
// 地址：0x70604
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00070604(undefined4 *param_1,int param_2,uint param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_458 [4];
  undefined4 local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  undefined4 *local_440;
  undefined **local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  bVar6 = *(byte *)(param_2 + 4);
  local_43c = &__DT_PLTGOT;
  local_440 = param_1;
  if ((bVar6 & 5) != 1) goto LAB_0007068c;
  if ((*(uint *)(param_2 + 4) & 0xfffffff8) == 0) {
    uVar8 = (param_3 & 0x3fffffff) >> 0x10;
  }
  else {
    uVar8 = *(uint *)(param_2 + 4) >> 3;
  }
  if (CARRY4(param_4,uVar8)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_450 = FUN_000e833c();
    local_434 = 0;
    local_44c = (uint)(byte)local_43c[0xe9][0x11];
    if (*(int *)local_43c[0x1db] != 0) {
      local_444 = FUN_000dbd74();
      if (local_444 == 0) {
        if (local_44c == 0) {
          FUN_000e88fc(&local_438,0x100,local_450,auStack_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(local_444 + 0x6d90);
        if (local_448 == 0) {
          local_454 = FUN_000dab68();
          uVar2 = local_444;
          uVar4 = FUN_000dab9c(local_444);
          uVar9 = local_448;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_444 = uVar2;
          FUN_000e88fc(&local_438,0x100,local_450,auStack_458,local_448,local_454,uVar4,local_44c);
          *(char *)(local_444 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(param_4,uVar8,&local_438);
  }
  if (uVar8 != 0) {
    if (uVar8 < 0x21) {
      iVar7 = (int)*(char *)((param_4 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(param_4 & 7) < iVar7)) {
        uVar9 = (param_4 + uVar8) - 1;
        iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar9 & 7) < iVar7)) {
LAB_0007066e:
          uVar9 = param_4 + (uVar8 >> 1);
          iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar9 & 7) < iVar7)) goto LAB_00070688;
        }
      }
    }
    else if ((uVar8 < 0x41) &&
            ((iVar7 = (int)*(char *)((param_4 >> 3) + 0x20000000), iVar7 == 0 ||
             ((int)(param_4 & 7) < iVar7)))) {
      uVar9 = param_4 + (uVar8 >> 2);
      iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(uVar9 & 7) < iVar7)) {
        uVar9 = (param_4 + uVar8) - 1;
        iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar9 & 7) < iVar7)) {
          uVar9 = param_4 + (uVar8 * 3 >> 2);
          iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar9 & 7) < iVar7)) goto LAB_0007066e;
        }
      }
    }
    iVar7 = __asan_region_is_poisoned(param_4,uVar8);
    if ((iVar7 != 0) && (uVar9 = FUN_000da72c(*local_440), uVar9 == 0)) {
      local_444 = uVar9;
      iVar3 = FUN_000da774();
      if (iVar3 != 0) {
        local_438 = auStack_42c;
        local_434 = local_444;
        local_430 = local_444;
        local_2c = local_444;
        local_448 = FUN_000e833c();
        local_434 = local_444;
        local_444 = (uint)(byte)local_43c[0xe9][0x11];
        if (*(int *)local_43c[0x1db] != 0) {
          local_44c = FUN_000dbd74();
          if (local_44c == 0) {
            if (local_444 == 0) {
              FUN_000e88fc(&local_438,0x100,local_448,auStack_458,0,0,0,0);
            }
          }
          else {
            local_450 = (uint)*(byte *)(local_44c + 0x6d90);
            if (local_450 == 0) {
              local_454 = FUN_000dab68();
              uVar9 = local_44c;
              uVar4 = FUN_000dab9c(local_44c);
              *(undefined1 *)(uVar9 + 0x6d90) = 1;
              local_44c = uVar9;
              FUN_000e88fc(&local_438,0x100,local_448,auStack_458,local_450,local_454,uVar4,
                           local_444);
              *(char *)(local_44c + 0x6d90) = (char)local_450;
            }
          }
        }
        iVar3 = FUN_000da818(&local_438);
        if (iVar3 != 0) goto LAB_00070688;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,auStack_458,&local_438,iVar7,0,uVar8,0,0);
    }
  }
LAB_00070688:
  bVar6 = *(byte *)(param_2 + 4);
LAB_0007068c:
  if (((bVar6 & 7) == 4) && (param_3 == *(uint *)local_43c[0x47b])) {
    if (0xfffffffb < param_4) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      uVar4 = FUN_000e833c();
      local_434 = 0;
      cVar1 = local_43c[0xe9][0x11];
      if (*(int *)local_43c[0x1db] != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar7 + 0x6d90) == '\0') {
          local_444 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar7);
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,auStack_458,0,local_444,uVar5,cVar1);
          *(undefined1 *)(iVar7 + 0x6d90) = 0;
        }
      }
      FUN_000d7844(param_4,4,&local_438);
    }
    iVar7 = (int)*(char *)((param_4 >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)(param_4 & 7) < iVar7)) {
      iVar7 = (int)*(char *)((param_4 + 3 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(param_4 + 3 & 7) < iVar7)) {
        iVar7 = (int)*(char *)((param_4 + 2 >> 3) + 0x20000000);
        if (iVar7 == 0) {
          return;
        }
        if ((int)(param_4 + 2 & 7) < iVar7) {
          return;
        }
      }
    }
    iVar7 = __asan_region_is_poisoned(param_4,4);
    if ((iVar7 != 0) && (uVar8 = FUN_000da72c(*local_440), uVar8 == 0)) {
      iVar3 = FUN_000da774();
      if (iVar3 != 0) {
        local_438 = auStack_42c;
        local_434 = uVar8;
        local_430 = uVar8;
        local_2c = uVar8;
        uVar4 = FUN_000e833c();
        cVar1 = local_43c[0xe9][0x11];
        local_434 = uVar8;
        if (*(int *)local_43c[0x1db] != 0) {
          iVar3 = FUN_000dbd74();
          if (iVar3 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,uVar4,auStack_458,0,0,0,0);
            }
          }
          else if (*(char *)(iVar3 + 0x6d90) == '\0') {
            local_43c = (undefined **)FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar3);
            *(undefined1 *)(iVar3 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_458,0,local_43c,uVar5,cVar1);
            *(undefined1 *)(iVar3 + 0x6d90) = 0;
          }
        }
        iVar3 = FUN_000da818(&local_438);
        if (iVar3 != 0) {
          return;
        }
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,auStack_458,&local_438,iVar7,0,4,0,0);
    }
  }
  return;
}
