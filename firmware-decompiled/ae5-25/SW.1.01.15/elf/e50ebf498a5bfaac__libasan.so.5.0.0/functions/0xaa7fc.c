// 功能：实现 __sanitizer_syscall_pre_impl_capset：处理相关业务逻辑；调用 CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，操作全局量 DAT_0013216c、DAT_001899b9，根据条件分支处理，读写参数对象字段。
// 名称：__sanitizer_syscall_pre_impl_capset
// 地址：0xaa7fc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_pre_impl_capset(uint param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_448;
  undefined4 local_444;
  uint local_440;
  uint local_43c;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  if (param_1 != 0) {
    local_43c = DAT_0013216c;
    iVar5 = param_1 + DAT_0013216c;
    if (CARRY4(param_1,DAT_0013216c)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_444 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      if (DAT_0015e9ec != 0) {
        iVar4 = FUN_000dbd74();
        if (iVar4 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_444,&local_448,0,0,0,0);
          }
        }
        else {
          local_440 = (uint)*(byte *)(iVar4 + 0x6d90);
          if (local_440 == 0) {
            local_448 = FUN_000dab68();
            uVar2 = FUN_000dab9c(iVar4);
            uVar6 = local_440;
            *(undefined1 *)(iVar4 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_444,&local_448,local_440,local_448,uVar2,cVar1);
            *(char *)(iVar4 + 0x6d90) = (char)uVar6;
          }
        }
      }
      FUN_000d7844(param_1,local_43c,&local_438);
    }
    if (local_43c != 0) {
      if (local_43c < 0x21) {
        iVar4 = (int)*(char *)((param_1 >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)(param_1 & 7) < iVar4)) {
          uVar6 = iVar5 - 1;
          iVar5 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
          if ((iVar5 == 0) || ((int)(uVar6 & 7) < iVar5)) {
LAB_000aa852:
            uVar6 = param_1 + (local_43c >> 1);
            iVar5 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
            if ((iVar5 == 0) || ((int)(uVar6 & 7) < iVar5)) goto LAB_000aa86c;
          }
        }
      }
      else if ((local_43c < 0x41) &&
              ((iVar4 = (int)*(char *)((param_1 >> 3) + 0x20000000), iVar4 == 0 ||
               ((int)(param_1 & 7) < iVar4)))) {
        uVar6 = param_1 + (local_43c >> 2);
        iVar4 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
        if ((iVar4 == 0) || ((int)(uVar6 & 7) < iVar4)) {
          uVar6 = iVar5 - 1;
          iVar5 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
          if ((iVar5 == 0) || ((int)(uVar6 & 7) < iVar5)) {
            uVar6 = param_1 + (local_43c * 3 >> 2);
            iVar5 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
            if ((iVar5 == 0) || ((int)(uVar6 & 7) < iVar5)) goto LAB_000aa852;
          }
        }
      }
      iVar5 = __asan_region_is_poisoned(param_1,local_43c);
      if (iVar5 != 0) {
        uVar2 = FUN_000e833c();
        FUN_000d7bcc(uVar2,&local_448,&local_438,iVar5,0,local_43c,0,0);
      }
    }
  }
LAB_000aa86c:
  uVar6 = DAT_00132168;
  if (param_2 == 0) {
    return;
  }
  local_43c = param_2 + DAT_00132168;
  if (CARRY4(param_2,DAT_00132168)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_440 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar5 = FUN_000dbd74();
      if (iVar5 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_440,&local_448,0,0,0,0);
        }
      }
      else if (*(char *)(iVar5 + 0x6d90) == '\0') {
        local_444 = FUN_000dab68();
        uVar2 = FUN_000dab9c(iVar5);
        *(undefined1 *)(iVar5 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,local_440,&local_448,0,local_444,uVar2,cVar1);
        *(undefined1 *)(iVar5 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_2,uVar6,&local_438);
  }
  if (uVar6 == 0) {
    return;
  }
  if (uVar6 < 0x21) {
    iVar5 = (int)*(char *)((param_2 >> 3) + 0x20000000);
    if ((iVar5 != 0) && (iVar5 <= (int)(param_2 & 7))) goto LAB_000aa9b6;
    iVar5 = (int)*(char *)((local_43c - 1 >> 3) + 0x20000000);
    if ((iVar5 != 0) && (iVar5 <= (int)(local_43c - 1 & 7))) goto LAB_000aa9b6;
  }
  else {
    if ((0x40 < uVar6) ||
       ((iVar5 = (int)*(char *)((param_2 >> 3) + 0x20000000), iVar5 != 0 &&
        (iVar5 <= (int)(param_2 & 7))))) goto LAB_000aa9b6;
    uVar3 = param_2 + (uVar6 >> 2);
    iVar5 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
    if ((iVar5 != 0) && (iVar5 <= (int)(uVar3 & 7))) goto LAB_000aa9b6;
    iVar5 = (int)*(char *)((local_43c - 1 >> 3) + 0x20000000);
    if ((iVar5 != 0) && (iVar5 <= (int)(local_43c - 1 & 7))) goto LAB_000aa9b6;
    uVar3 = param_2 + (uVar6 * 3 >> 2);
    iVar5 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
    if ((iVar5 != 0) && (iVar5 <= (int)(uVar3 & 7))) goto LAB_000aa9b6;
  }
  uVar3 = param_2 + (uVar6 >> 1);
  iVar5 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
  if (iVar5 == 0) {
    return;
  }
  if ((int)(uVar3 & 7) < iVar5) {
    return;
  }
LAB_000aa9b6:
  iVar5 = __asan_region_is_poisoned(param_2,uVar6);
  if (iVar5 != 0) {
    uVar2 = FUN_000e833c();
    FUN_000d7bcc(uVar2,&local_448,&local_438,iVar5,0,uVar6,0,0);
  }
  return;
}
