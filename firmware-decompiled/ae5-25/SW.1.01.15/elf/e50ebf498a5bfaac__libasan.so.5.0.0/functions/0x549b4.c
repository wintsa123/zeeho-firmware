// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，操作全局量 DAT_0015b100、DAT_001899a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000549b4
// 地址：0x549b4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000549b4(undefined4 *param_1,int param_2,uint param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_458;
  undefined4 local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  undefined1 *local_444;
  undefined4 *local_440;
  int local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_440 = param_1;
  iVar3 = (*DAT_0015b100)(param_3);
  local_43c = (*DAT_0015b100)(param_4);
  local_444 = &DAT_001899a8;
  if (DAT_00189a31 == '\0') {
    if (param_2 == 0) goto joined_r0x00054c40;
    uVar8 = (param_2 - param_3) + local_43c;
  }
  else {
    iVar3 = (*DAT_0015b100)(param_3);
joined_r0x00054c40:
    uVar8 = iVar3 + 1;
  }
  if (CARRY4(uVar8,param_3)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_454 = FUN_000e833c();
    local_434 = 0;
    local_450 = (uint)(byte)local_444[0x11];
    if (DAT_0015e9ec != 0) {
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
          uVar6 = FUN_000dab9c(local_448);
          uVar9 = local_44c;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_448 = uVar2;
          FUN_000e88fc(&local_438,0x100,local_454,&local_458,local_44c,local_458,uVar6,local_450);
          *(char *)(local_448 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(param_3,uVar8,&local_438);
  }
  if (uVar8 != 0) {
    if (uVar8 < 0x21) {
      iVar3 = (int)*(char *)((param_3 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(param_3 & 7) < iVar3)) {
        uVar9 = (uVar8 + param_3) - 1;
        iVar3 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar9 & 7) < iVar3)) {
LAB_00054a42:
          uVar9 = param_3 + (uVar8 >> 1);
          iVar3 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar9 & 7) < iVar3)) goto LAB_00054a56;
        }
      }
    }
    else if ((uVar8 < 0x41) &&
            ((iVar3 = (int)*(char *)((param_3 >> 3) + 0x20000000), iVar3 == 0 ||
             ((int)(param_3 & 7) < iVar3)))) {
      uVar9 = param_3 + (uVar8 >> 2);
      iVar3 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar9 & 7) < iVar3)) {
        uVar9 = (uVar8 + param_3) - 1;
        iVar3 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar9 & 7) < iVar3)) {
          uVar9 = param_3 + (uVar8 * 3 >> 2);
          iVar3 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar9 & 7) < iVar3)) goto LAB_00054a42;
        }
      }
    }
    iVar3 = __asan_region_is_poisoned(param_3,uVar8);
    if ((iVar3 != 0) && (iVar4 = FUN_000da72c(*local_440), iVar4 == 0)) {
      iVar5 = FUN_000da774();
      if (iVar5 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar4;
        local_430 = iVar4;
        local_2c = iVar4;
        local_44c = FUN_000e833c();
        cVar1 = local_444[0x11];
        local_434 = iVar4;
        if (DAT_0015e9ec != 0) {
          local_448 = FUN_000dbd74();
          if (local_448 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_44c,&local_458,0,0,0,0);
            }
          }
          else {
            local_450 = (uint)*(byte *)(local_448 + 0x6d90);
            if (local_450 == 0) {
              local_454 = FUN_000dab68();
              uVar9 = local_448;
              uVar6 = FUN_000dab9c(local_448);
              *(undefined1 *)(uVar9 + 0x6d90) = 1;
              local_448 = uVar9;
              FUN_000e88fc(&local_438,0x100,local_44c,&local_458,local_450,local_454,uVar6,cVar1);
              *(char *)(local_448 + 0x6d90) = (char)local_450;
            }
          }
        }
        iVar4 = FUN_000da818(&local_438);
        if (iVar4 != 0) goto LAB_00054a56;
      }
      uVar6 = FUN_000e833c();
      FUN_000d7bcc(uVar6,&local_458,&local_438,iVar3,0,uVar8,0,0);
    }
  }
LAB_00054a56:
  uVar8 = local_43c + 1;
  local_43c = param_4 + uVar8;
  if (CARRY4(param_4,uVar8)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_444[0x11];
    if (DAT_0015e9ec != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_44c,&local_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(iVar3 + 0x6d90);
        if (local_448 == 0) {
          local_450 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          uVar9 = local_448;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_458,local_448,local_450,uVar6,cVar1);
          *(char *)(iVar3 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(param_4,uVar8,&local_438);
  }
  if (uVar8 == 0) {
    return;
  }
  if (uVar8 < 0x21) {
    iVar3 = (int)*(char *)((param_4 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(param_4 & 7))) goto LAB_00054b04;
    iVar3 = (int)*(char *)((local_43c - 1U >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(local_43c - 1U & 7))) goto LAB_00054b04;
  }
  else {
    if ((0x40 < uVar8) ||
       ((iVar3 = (int)*(char *)((param_4 >> 3) + 0x20000000), iVar3 != 0 &&
        (iVar3 <= (int)(param_4 & 7))))) goto LAB_00054b04;
    uVar9 = param_4 + (uVar8 >> 2);
    iVar3 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar9 & 7))) goto LAB_00054b04;
    iVar3 = (int)*(char *)((local_43c - 1U >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(local_43c - 1U & 7))) goto LAB_00054b04;
    uVar9 = param_4 + (uVar8 * 3 >> 2);
    iVar3 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar9 & 7))) goto LAB_00054b04;
  }
  uVar9 = param_4 + (uVar8 >> 1);
  iVar3 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
  if (iVar3 == 0) {
    return;
  }
  if ((int)(uVar9 & 7) < iVar3) {
    return;
  }
LAB_00054b04:
  iVar3 = __asan_region_is_poisoned(param_4,uVar8);
  if ((iVar3 == 0) || (iVar4 = FUN_000da72c(*local_440), iVar4 != 0)) {
    return;
  }
  iVar5 = FUN_000da774();
  if (iVar5 != 0) {
    local_438 = auStack_42c;
    local_434 = iVar4;
    local_430 = iVar4;
    local_2c = iVar4;
    uVar6 = FUN_000e833c();
    cVar1 = local_444[0x11];
    local_434 = iVar4;
    if (DAT_0015e9ec != 0) {
      local_43c = FUN_000dbd74();
      if (local_43c == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar6,&local_458,0,0,0,0);
        }
      }
      else if (*(char *)(local_43c + 0x6d90) == '\0') {
        local_440 = (undefined4 *)FUN_000dab68();
        uVar7 = FUN_000dab9c(local_43c);
        *(undefined1 *)(local_43c + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,uVar6,&local_458,0,local_440,uVar7,cVar1);
        *(undefined1 *)(local_43c + 0x6d90) = 0;
      }
    }
    iVar4 = FUN_000da818(&local_438);
    if (iVar4 != 0) {
      return;
    }
  }
  uVar6 = FUN_000e833c();
  FUN_000d7bcc(uVar6,&local_458,&local_438,iVar3,0,uVar8,0,0);
  return;
}
