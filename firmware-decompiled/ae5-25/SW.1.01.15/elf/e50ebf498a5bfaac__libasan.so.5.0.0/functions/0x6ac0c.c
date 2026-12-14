// 功能：实现 capset：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "capset"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：capset
// 地址：0x6ac0c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void capset(uint param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  int *local_440;
  uint local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0006ac20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0015b2b0)();
    return;
  }
  local_440 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (param_1 != 0) {
    local_43c = DAT_0013216c;
    iVar7 = param_1 + DAT_0013216c;
    if (CARRY4(param_1,DAT_0013216c)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_448 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      if (*local_440 != 0) {
        iVar6 = FUN_000dbd74();
        if (iVar6 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(iVar6 + 0x6d90);
          if (local_444 == 0) {
            local_44c = FUN_000dab68();
            uVar4 = FUN_000dab9c(iVar6);
            uVar8 = local_444;
            *(undefined1 *)(iVar6 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar4,cVar1);
            *(char *)(iVar6 + 0x6d90) = (char)uVar8;
          }
        }
      }
      FUN_000d7844(param_1,local_43c,&local_438);
    }
    if (local_43c != 0) {
      if (local_43c < 0x21) {
        iVar6 = (int)*(char *)((param_1 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(param_1 & 7) < iVar6)) {
          uVar8 = iVar7 - 1;
          iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
LAB_0006a6ec:
            uVar8 = param_1 + (local_43c >> 1);
            iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_0006a708;
          }
        }
      }
      else if ((local_43c < 0x41) &&
              ((iVar6 = (int)*(char *)((param_1 >> 3) + 0x20000000), iVar6 == 0 ||
               ((int)(param_1 & 7) < iVar6)))) {
        uVar8 = param_1 + (local_43c >> 2);
        iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar8 & 7) < iVar6)) {
          uVar8 = iVar7 - 1;
          iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
            uVar8 = param_1 + (local_43c * 3 >> 2);
            iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_0006a6ec;
          }
        }
      }
      iVar7 = __asan_region_is_poisoned(param_1,local_43c);
      if ((iVar7 != 0) && (iVar6 = FUN_000da72c("capset"), iVar6 == 0)) {
        iVar3 = FUN_000da774();
        if (iVar3 != 0) {
          local_438 = auStack_42c;
          local_434 = iVar6;
          local_430 = iVar6;
          local_2c = iVar6;
          local_444 = FUN_000e833c();
          cVar1 = DAT_001899b9;
          local_434 = iVar6;
          if (*local_440 != 0) {
            iVar6 = FUN_000dbd74();
            if (iVar6 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
              }
            }
            else {
              local_448 = (uint)*(byte *)(iVar6 + 0x6d90);
              if (local_448 == 0) {
                local_44c = FUN_000dab68();
                uVar4 = FUN_000dab9c(iVar6);
                uVar8 = local_448;
                *(undefined1 *)(iVar6 + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,local_444,auStack_450,local_448,local_44c,uVar4,cVar1)
                ;
                *(char *)(iVar6 + 0x6d90) = (char)uVar8;
              }
            }
          }
          iVar6 = FUN_000da818(&local_438);
          if (iVar6 != 0) goto LAB_0006a708;
        }
        uVar4 = FUN_000e833c();
        FUN_000d7bcc(uVar4,auStack_450,&local_438,iVar7,0,local_43c,0,0);
      }
    }
  }
LAB_0006a708:
  if (param_2 == 0) goto LAB_0006a766;
  local_43c = DAT_00132168;
  iVar7 = param_2 + DAT_00132168;
  if (CARRY4(param_2,DAT_00132168)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar6 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar6);
          uVar8 = local_444;
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar4,cVar1);
          *(char *)(iVar6 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(param_2,local_43c,&local_438);
  }
  if (local_43c == 0) goto LAB_0006a766;
  if (local_43c < 0x21) {
    iVar6 = (int)*(char *)((param_2 >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)(param_2 & 7) < iVar6)) {
      uVar8 = iVar7 - 1;
      iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
LAB_0006a74c:
        uVar8 = param_2 + (local_43c >> 1);
        iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_0006a766;
      }
    }
  }
  else if ((local_43c < 0x41) &&
          ((iVar6 = (int)*(char *)((param_2 >> 3) + 0x20000000), iVar6 == 0 ||
           ((int)(param_2 & 7) < iVar6)))) {
    uVar8 = param_2 + (local_43c >> 2);
    iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)(uVar8 & 7) < iVar6)) {
      uVar8 = iVar7 - 1;
      iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
        uVar8 = param_2 + (local_43c * 3 >> 2);
        iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_0006a74c;
      }
    }
  }
  iVar7 = __asan_region_is_poisoned(param_2,local_43c);
  if ((iVar7 != 0) && (iVar6 = FUN_000da72c("capset"), iVar6 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar6;
      local_430 = iVar6;
      local_2c = iVar6;
      uVar4 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = iVar6;
      if (*local_440 != 0) {
        iVar6 = FUN_000dbd74();
        if (iVar6 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_450,0,0,0,0);
          }
        }
        else {
          local_440 = (int *)(uint)*(byte *)(iVar6 + 0x6d90);
          if (local_440 == (int *)0x0) {
            local_444 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar6);
            piVar2 = local_440;
            *(undefined1 *)(iVar6 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_450,local_440,local_444,uVar5,cVar1);
            *(char *)(iVar6 + 0x6d90) = (char)piVar2;
          }
        }
      }
      iVar6 = FUN_000da818(&local_438);
      if (iVar6 != 0) goto LAB_0006a766;
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,auStack_450,&local_438,iVar7,0,local_43c,0,0);
  }
LAB_0006a766:
  (*DAT_0015b2b0)(param_1,param_2);
  return;
}
