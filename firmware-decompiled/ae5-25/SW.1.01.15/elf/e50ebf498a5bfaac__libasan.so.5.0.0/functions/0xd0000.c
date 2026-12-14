// 功能：实现 __asan_memcpy：处理相关业务逻辑；调用 FUN_000e29fc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "memcpy"，并访问全局量 DAT_0015e9ec，根据条件分支处理。
// 名称：__asan_memcpy
// 地址：0xd0000
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_memcpy(uint param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_450;
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  uint local_440;
  uint local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  local_43c = param_2;
  if (DAT_0015e9ec == 0) {
    FUN_000e29fc();
    return;
  }
  uVar5 = (uint)DAT_0015ea00;
  if (uVar5 != 0) {
    (*DAT_0015b378)();
    return;
  }
  if (DAT_0015ae5e == '\0') goto LAB_000d0202;
  if (((param_1 != param_2) && (param_2 < param_1 + param_3)) && (param_1 < param_2 + param_3)) {
    local_438 = auStack_42c;
    local_440 = uVar5;
    local_434 = uVar5;
    local_430 = uVar5;
    local_2c = uVar5;
    local_444 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = local_440;
    if (DAT_0015e9ec != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_444,&local_450,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(iVar3 + 0x6d90);
        if (local_440 == 0) {
          local_448 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar3);
          uVar5 = local_440;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_450,local_440,local_448,uVar4,bVar1);
          *(char *)(iVar3 + 0x6d90) = (char)uVar5;
        }
      }
    }
    iVar3 = FUN_000da72c("memcpy");
    if ((iVar3 == 0) &&
       ((iVar3 = FUN_000da774(), iVar3 == 0 || (iVar3 = FUN_000da818(&local_438), iVar3 == 0)))) {
      FUN_000d7730("memcpy",param_1,param_3,local_43c,param_3,&local_438);
    }
  }
  iVar3 = param_3 + local_43c;
  if (CARRY4(param_3,local_43c)) {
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
          uVar2 = local_440;
          uVar4 = FUN_000dab9c(local_440);
          uVar5 = local_444;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_440 = uVar2;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar4,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar5;
        }
      }
    }
    FUN_000d7844(local_43c,param_3,&local_438);
  }
  if (param_3 == 0) goto LAB_000d0202;
  if (param_3 < 0x21) {
    iVar6 = (int)*(char *)((local_43c >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(local_43c & 7))) goto LAB_000d028e;
    uVar5 = iVar3 - 1;
    iVar3 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar5 & 7))) goto LAB_000d028e;
LAB_000d011c:
    uVar5 = local_43c + (param_3 >> 1);
    iVar3 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar5 & 7))) goto LAB_000d028e;
  }
  else {
    if ((param_3 < 0x41) &&
       ((iVar6 = (int)*(char *)((local_43c >> 3) + 0x20000000), iVar6 == 0 ||
        ((int)(local_43c & 7) < iVar6)))) {
      uVar5 = local_43c + (param_3 >> 2);
      iVar6 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
      if ((iVar6 == 0) || ((int)(uVar5 & 7) < iVar6)) {
        uVar5 = iVar3 - 1;
        iVar3 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar5 & 7) < iVar3)) {
          uVar5 = local_43c + (param_3 * 3 >> 2);
          iVar3 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar5 & 7) < iVar3)) goto LAB_000d011c;
        }
      }
    }
LAB_000d028e:
    iVar3 = __asan_region_is_poisoned(local_43c,param_3);
    if (iVar3 != 0) {
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_450,&local_438,iVar3,0,param_3,0,0);
    }
  }
  if (CARRY4(param_3,param_1)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_440 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_440,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar3 + 0x6d90);
        if (local_444 == 0) {
          local_448 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar3);
          uVar5 = local_444;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_440,&local_450,local_444,local_448,uVar4,bVar1);
          *(char *)(iVar3 + 0x6d90) = (char)uVar5;
        }
      }
    }
    FUN_000d7844(param_1,param_3,&local_438);
  }
  if (param_3 < 0x21) {
    iVar3 = (int)*(char *)((param_1 >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)(param_1 & 7) < iVar3)) {
      uVar5 = (param_3 + param_1) - 1;
      iVar3 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar5 & 7) < iVar3)) {
LAB_000d01ee:
        uVar5 = param_1 + (param_3 >> 1);
        iVar3 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar5 & 7) < iVar3)) goto LAB_000d0202;
      }
    }
  }
  else if ((param_3 < 0x41) &&
          ((iVar3 = (int)*(char *)((param_1 >> 3) + 0x20000000), iVar3 == 0 ||
           ((int)(param_1 & 7) < iVar3)))) {
    uVar5 = param_1 + (param_3 >> 2);
    iVar3 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)(uVar5 & 7) < iVar3)) {
      uVar5 = (param_3 + param_1) - 1;
      iVar3 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar5 & 7) < iVar3)) {
        uVar5 = param_1 + (param_3 * 3 >> 2);
        iVar3 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar5 & 7) < iVar3)) goto LAB_000d01ee;
      }
    }
  }
  iVar3 = __asan_region_is_poisoned(param_1,param_3);
  if (iVar3 != 0) {
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_450,&local_438,iVar3,1,param_3,0,0);
  }
LAB_000d0202:
  (*DAT_0015b378)(param_1,local_43c,param_3);
  return;
}
