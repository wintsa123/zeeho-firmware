// 功能：实现 __sanitizer_syscall_pre_impl_sysctl：处理相关业务逻辑；调用 CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，操作全局量 DAT_001899b9、DAT_0015e9ec，根据条件分支处理，读写参数对象字段。
// 名称：__sanitizer_syscall_pre_impl_sysctl
// 地址：0xb49c4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_pre_impl_sysctl(uint *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_450;
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  int local_440;
  uint local_43c;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  if (param_1 == (uint *)0x0) {
    return;
  }
  uVar6 = *param_1;
  if (uVar6 == 0) {
    if (param_1[4] == 0) {
      return;
    }
    uVar8 = param_1[5];
    uVar6 = 0;
    local_43c = uVar8;
  }
  else {
    uVar8 = param_1[1];
    local_43c = uVar8 * 4;
    iVar7 = uVar6 + local_43c;
    if (CARRY4(uVar6,local_43c)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_44c = FUN_000e833c();
      local_434 = 0;
      local_448 = (uint)DAT_001899b9;
      if (DAT_0015e9ec != 0) {
        local_440 = FUN_000dbd74();
        if (local_440 == 0) {
          if (local_448 == 0) {
            FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(local_440 + 0x6d90);
          if (local_444 == 0) {
            local_450 = FUN_000dab68();
            iVar5 = local_440;
            uVar2 = FUN_000dab9c(local_440);
            uVar4 = local_444;
            *(undefined1 *)(iVar5 + 0x6d90) = 1;
            local_440 = iVar5;
            FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar2,local_448);
            *(char *)(local_440 + 0x6d90) = (char)uVar4;
          }
        }
      }
      FUN_000d7844(uVar6,local_43c,&local_438);
    }
    if (local_43c != 0) {
      if (local_43c < 0x21) {
        iVar5 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
        if ((iVar5 == 0) || ((int)(uVar6 & 7) < iVar5)) {
          uVar8 = iVar7 - 1;
          iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
LAB_000b4a22:
            uVar8 = uVar6 + (local_43c >> 1);
            iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_000b4a3e;
          }
        }
      }
      else if ((local_43c < 0x41) &&
              ((iVar5 = (int)*(char *)((uVar6 >> 3) + 0x20000000), iVar5 == 0 ||
               ((int)(uVar6 & 7) < iVar5)))) {
        uVar4 = uVar6 + (local_43c >> 2);
        iVar5 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
        if ((iVar5 == 0) || ((int)(uVar4 & 7) < iVar5)) {
          uVar4 = iVar7 - 1;
          iVar7 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar4 & 7) < iVar7)) {
            uVar8 = uVar6 + (uVar8 * 0xc >> 2);
            iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_000b4a22;
          }
        }
      }
      iVar7 = __asan_region_is_poisoned(uVar6,local_43c);
      if (iVar7 != 0) {
        uVar2 = FUN_000e833c();
        FUN_000d7bcc(uVar2,&local_450,&local_438,iVar7,0,local_43c,0,0);
      }
    }
LAB_000b4a3e:
    if (param_1[4] == 0) {
      return;
    }
    uVar6 = *param_1;
    uVar8 = param_1[5];
    local_43c = uVar6 + uVar8;
    if (CARRY4(uVar6,uVar8)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      uVar2 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = 0;
      if (DAT_0015e9ec != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar2,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar7 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar3 = FUN_000dab9c(iVar7);
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar2,&local_450,0,local_440,uVar3,bVar1);
          *(undefined1 *)(iVar7 + 0x6d90) = 0;
        }
      }
      FUN_000d7844(uVar6,uVar8,&local_438);
    }
  }
  if (uVar8 == 0) {
    return;
  }
  if (uVar8 < 0x21) {
    iVar7 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar6 & 7))) goto LAB_000b4a90;
    iVar7 = (int)*(char *)((local_43c - 1 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(local_43c - 1 & 7))) goto LAB_000b4a90;
  }
  else {
    if ((0x40 < uVar8) ||
       ((iVar7 = (int)*(char *)((uVar6 >> 3) + 0x20000000), iVar7 != 0 &&
        (iVar7 <= (int)(uVar6 & 7))))) goto LAB_000b4a90;
    uVar4 = uVar6 + (uVar8 >> 2);
    iVar7 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar4 & 7))) goto LAB_000b4a90;
    iVar7 = (int)*(char *)((local_43c - 1 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(local_43c - 1 & 7))) goto LAB_000b4a90;
    uVar4 = uVar6 + (uVar8 * 3 >> 2);
    iVar7 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar4 & 7))) goto LAB_000b4a90;
  }
  uVar4 = uVar6 + (uVar8 >> 1);
  iVar7 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
  if (iVar7 == 0) {
    return;
  }
  if ((int)(uVar4 & 7) < iVar7) {
    return;
  }
LAB_000b4a90:
  iVar7 = __asan_region_is_poisoned(uVar6,uVar8);
  if (iVar7 != 0) {
    uVar2 = FUN_000e833c();
    FUN_000d7bcc(uVar2,&local_450,&local_438,iVar7,0,uVar8,0,0);
  }
  return;
}
