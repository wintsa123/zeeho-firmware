// 功能：实现 __sanitizer_syscall_pre_impl_lsetxattr：处理相关业务逻辑；调用 FUN_000e2c34、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，操作全局量 LAB_000ad5a4、LAB_000ad5c0，根据条件分支处理，读写参数对象字段。
// 名称：__sanitizer_syscall_pre_impl_lsetxattr
// 地址：0xad540
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_pre_impl_lsetxattr(uint param_1,uint param_2,uint param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_458 [4];
  undefined4 local_454;
  undefined4 local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  undefined **local_440;
  uint local_43c;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  local_440 = &__DT_PLTGOT;
  local_43c = param_1;
  if (param_1 != 0) {
    iVar3 = FUN_000e2c34();
    uVar6 = iVar3 + 1;
    if (CARRY4(param_1,uVar6)) {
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
            FUN_000e88fc(&local_438,0x100,local_450,auStack_458,0,0,0,0);
          }
        }
        else {
          local_448 = (uint)*(byte *)(local_444 + 0x6d90);
          if (local_448 == 0) {
            local_454 = FUN_000dab68();
            uVar2 = local_444;
            uVar4 = FUN_000dab9c(local_444);
            uVar7 = local_448;
            *(undefined1 *)(uVar2 + 0x6d90) = 1;
            local_444 = uVar2;
            FUN_000e88fc(&local_438,0x100,local_450,auStack_458,local_448,local_454,uVar4,local_44c)
            ;
            *(char *)(local_444 + 0x6d90) = (char)uVar7;
          }
        }
      }
      FUN_000d7844(local_43c,uVar6,&local_438);
    }
    if (uVar6 != 0) {
      if (uVar6 < 0x21) {
        iVar3 = (int)*(char *)((local_43c >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(local_43c & 7) < iVar3)) {
          uVar7 = (param_1 + uVar6) - 1;
          iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) {
LAB_000ad5a4:
            uVar7 = local_43c + (uVar6 >> 1);
            iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
            if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) goto LAB_000ad5c0;
          }
        }
      }
      else if ((uVar6 < 0x41) &&
              ((iVar3 = (int)*(char *)((local_43c >> 3) + 0x20000000), iVar3 == 0 ||
               ((int)(local_43c & 7) < iVar3)))) {
        uVar7 = local_43c + (uVar6 >> 2);
        iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) {
          uVar7 = (param_1 + uVar6) - 1;
          iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) {
            uVar7 = local_43c + (uVar6 * 3 >> 2);
            iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
            if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) goto LAB_000ad5a4;
          }
        }
      }
      iVar3 = __asan_region_is_poisoned(local_43c,uVar6);
      if (iVar3 != 0) {
        uVar4 = FUN_000e833c();
        FUN_000d7bcc(uVar4,auStack_458,&local_438,iVar3,0,uVar6,0,0);
      }
    }
  }
LAB_000ad5c0:
  if (param_2 != 0) {
    iVar3 = FUN_000e2c34(param_2);
    local_43c = iVar3 + 1;
    iVar3 = param_2 + local_43c;
    if (CARRY4(param_2,local_43c)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_448 = FUN_000e833c();
      local_434 = 0;
      cVar1 = local_440[0xe9][0x11];
      if (*(int *)local_440[0x1db] != 0) {
        iVar5 = FUN_000dbd74();
        if (iVar5 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_448,auStack_458,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(iVar5 + 0x6d90);
          if (local_444 == 0) {
            local_44c = FUN_000dab68();
            uVar4 = FUN_000dab9c(iVar5);
            uVar6 = local_444;
            *(undefined1 *)(iVar5 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_448,auStack_458,local_444,local_44c,uVar4,cVar1);
            *(char *)(iVar5 + 0x6d90) = (char)uVar6;
          }
        }
      }
      FUN_000d7844(param_2,local_43c,&local_438);
    }
    if (local_43c != 0) {
      if (local_43c < 0x21) {
        iVar5 = (int)*(char *)((param_2 >> 3) + 0x20000000);
        if ((iVar5 == 0) || ((int)(param_2 & 7) < iVar5)) {
          uVar6 = iVar3 - 1;
          iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) {
LAB_000ad604:
            uVar6 = param_2 + (local_43c >> 1);
            iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
            if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) goto LAB_000ad620;
          }
        }
      }
      else if ((local_43c < 0x41) &&
              ((iVar5 = (int)*(char *)((param_2 >> 3) + 0x20000000), iVar5 == 0 ||
               ((int)(param_2 & 7) < iVar5)))) {
        uVar6 = param_2 + (local_43c >> 2);
        iVar5 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
        if ((iVar5 == 0) || ((int)(uVar6 & 7) < iVar5)) {
          uVar6 = iVar3 - 1;
          iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) {
            uVar6 = param_2 + (local_43c * 3 >> 2);
            iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
            if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) goto LAB_000ad604;
          }
        }
      }
      iVar3 = __asan_region_is_poisoned(param_2,local_43c);
      if (iVar3 != 0) {
        uVar4 = FUN_000e833c();
        FUN_000d7bcc(uVar4,auStack_458,&local_438,iVar3,0,local_43c,0,0);
      }
    }
  }
LAB_000ad620:
  if (param_3 == 0) {
    return;
  }
  if (CARRY4(param_3,param_4)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_444 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_440[0xe9][0x11];
    if (*(int *)local_440[0x1db] != 0) {
      local_43c = FUN_000dbd74();
      if (local_43c == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_444,auStack_458,0,0,0,0);
        }
      }
      else if (*(char *)(local_43c + 0x6d90) == '\0') {
        local_440 = (undefined **)FUN_000dab68();
        uVar4 = FUN_000dab9c(local_43c);
        *(undefined1 *)(local_43c + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,local_444,auStack_458,0,local_440,uVar4,cVar1);
        *(undefined1 *)(local_43c + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_3,param_4,&local_438);
  }
  if (param_4 == 0) {
    return;
  }
  if (param_4 < 0x21) {
    iVar3 = (int)*(char *)((param_3 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(param_3 & 7))) goto LAB_000ad6d4;
    uVar6 = (param_3 + param_4) - 1;
    iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar6 & 7))) goto LAB_000ad6d4;
  }
  else {
    if ((0x40 < param_4) ||
       ((iVar3 = (int)*(char *)((param_3 >> 3) + 0x20000000), iVar3 != 0 &&
        (iVar3 <= (int)(param_3 & 7))))) goto LAB_000ad6d4;
    uVar6 = param_3 + (param_4 >> 2);
    iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar6 & 7))) goto LAB_000ad6d4;
    uVar6 = (param_3 + param_4) - 1;
    iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar6 & 7))) goto LAB_000ad6d4;
    uVar6 = param_3 + (param_4 * 3 >> 2);
    iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar6 & 7))) goto LAB_000ad6d4;
  }
  uVar6 = param_3 + (param_4 >> 1);
  iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
  if (iVar3 == 0) {
    return;
  }
  if ((int)(uVar6 & 7) < iVar3) {
    return;
  }
LAB_000ad6d4:
  iVar3 = __asan_region_is_poisoned(param_3,param_4);
  if (iVar3 != 0) {
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,auStack_458,&local_438,iVar3,0,param_4,0,0);
  }
  return;
}
