// 功能：实现 __sanitizer_syscall_pre_impl_fsetxattr：处理相关业务逻辑；调用 FUN_000e2c34、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，操作全局量 DAT_001899b9、DAT_0015e9ec，根据条件分支处理，读写参数对象字段。
// 名称：__sanitizer_syscall_pre_impl_fsetxattr
// 地址：0xadb00
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_pre_impl_fsetxattr
               (undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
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

  local_43c = param_3;
  if (param_2 != 0) {
    iVar2 = FUN_000e2c34(param_2);
    uVar5 = iVar2 + 1;
    if (CARRY4(param_2,uVar5)) {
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
            iVar2 = local_440;
            uVar3 = FUN_000dab9c(local_440);
            uVar6 = local_444;
            *(undefined1 *)(iVar2 + 0x6d90) = 1;
            local_440 = iVar2;
            FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar3,local_448);
            *(char *)(local_440 + 0x6d90) = (char)uVar6;
          }
        }
      }
      FUN_000d7844(param_2,uVar5,&local_438);
    }
    if (uVar5 != 0) {
      if (uVar5 < 0x21) {
        iVar2 = (int)*(char *)((param_2 >> 3) + 0x20000000);
        if ((iVar2 == 0) || ((int)(param_2 & 7) < iVar2)) {
          uVar6 = (param_2 + uVar5) - 1;
          iVar2 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
          if ((iVar2 == 0) || ((int)(uVar6 & 7) < iVar2)) {
LAB_000adb5e:
            uVar6 = param_2 + (uVar5 >> 1);
            iVar2 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
            if ((iVar2 == 0) || ((int)(uVar6 & 7) < iVar2)) goto LAB_000adb78;
          }
        }
      }
      else if ((uVar5 < 0x41) &&
              ((iVar2 = (int)*(char *)((param_2 >> 3) + 0x20000000), iVar2 == 0 ||
               ((int)(param_2 & 7) < iVar2)))) {
        uVar6 = param_2 + (uVar5 >> 2);
        iVar2 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
        if ((iVar2 == 0) || ((int)(uVar6 & 7) < iVar2)) {
          uVar6 = (param_2 + uVar5) - 1;
          iVar2 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
          if ((iVar2 == 0) || ((int)(uVar6 & 7) < iVar2)) {
            uVar6 = param_2 + (uVar5 * 3 >> 2);
            iVar2 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
            if ((iVar2 == 0) || ((int)(uVar6 & 7) < iVar2)) goto LAB_000adb5e;
          }
        }
      }
      iVar2 = __asan_region_is_poisoned(param_2,uVar5);
      if (iVar2 != 0) {
        uVar3 = FUN_000e833c();
        FUN_000d7bcc(uVar3,&local_450,&local_438,iVar2,0,uVar5,0,0);
      }
    }
  }
LAB_000adb78:
  if (local_43c == 0) {
    return;
  }
  iVar2 = local_43c + param_4;
  if (CARRY4(local_43c,param_4)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_440 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_440,&local_450,0,0,0,0);
        }
      }
      else if (*(char *)(iVar4 + 0x6d90) == '\0') {
        local_444 = FUN_000dab68();
        uVar3 = FUN_000dab9c(iVar4);
        *(undefined1 *)(iVar4 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,local_440,&local_450,0,local_444,uVar3,bVar1);
        *(undefined1 *)(iVar4 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(local_43c,param_4,&local_438);
  }
  if (param_4 == 0) {
    return;
  }
  if (param_4 < 0x21) {
    iVar4 = (int)*(char *)((local_43c >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(local_43c & 7))) goto LAB_000adc2e;
    uVar5 = iVar2 - 1;
    iVar2 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(uVar5 & 7))) goto LAB_000adc2e;
  }
  else {
    if ((0x40 < param_4) ||
       ((iVar4 = (int)*(char *)((local_43c >> 3) + 0x20000000), iVar4 != 0 &&
        (iVar4 <= (int)(local_43c & 7))))) goto LAB_000adc2e;
    uVar5 = local_43c + (param_4 >> 2);
    iVar4 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(uVar5 & 7))) goto LAB_000adc2e;
    uVar5 = iVar2 - 1;
    iVar2 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(uVar5 & 7))) goto LAB_000adc2e;
    uVar5 = local_43c + (param_4 * 3 >> 2);
    iVar2 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(uVar5 & 7))) goto LAB_000adc2e;
  }
  uVar5 = local_43c + (param_4 >> 1);
  iVar2 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
  if (iVar2 == 0) {
    return;
  }
  if ((int)(uVar5 & 7) < iVar2) {
    return;
  }
LAB_000adc2e:
  iVar2 = __asan_region_is_poisoned(local_43c,param_4);
  if (iVar2 != 0) {
    uVar3 = FUN_000e833c();
    FUN_000d7bcc(uVar3,&local_450,&local_438,iVar2,0,param_4,0,0);
  }
  return;
}
