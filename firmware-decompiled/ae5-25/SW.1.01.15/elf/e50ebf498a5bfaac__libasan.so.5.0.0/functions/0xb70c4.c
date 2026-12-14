// 功能：实现 __sanitizer_syscall_pre_impl_renameat：处理相关业务逻辑；调用 FUN_000e2c34、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，操作全局量 DAT_001899b9、DAT_0015e9ec，根据条件分支处理，读写参数对象字段。
// 名称：__sanitizer_syscall_pre_impl_renameat
// 地址：0xb70c4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_pre_impl_renameat
               (undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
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

  if (param_2 != 0) {
    iVar2 = FUN_000e2c34(param_2);
    local_43c = iVar2 + 1;
    iVar2 = param_2 + local_43c;
    if (CARRY4(param_2,local_43c)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_444 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      if (DAT_0015e9ec != 0) {
        iVar5 = FUN_000dbd74();
        if (iVar5 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_444,&local_448,0,0,0,0);
          }
        }
        else {
          local_440 = (uint)*(byte *)(iVar5 + 0x6d90);
          if (local_440 == 0) {
            local_448 = FUN_000dab68();
            uVar3 = FUN_000dab9c(iVar5);
            uVar6 = local_440;
            *(undefined1 *)(iVar5 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_444,&local_448,local_440,local_448,uVar3,cVar1);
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
          uVar6 = iVar2 - 1;
          iVar2 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
          if ((iVar2 == 0) || ((int)(uVar6 & 7) < iVar2)) {
LAB_000b711a:
            uVar6 = param_2 + (local_43c >> 1);
            iVar2 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
            if ((iVar2 == 0) || ((int)(uVar6 & 7) < iVar2)) goto LAB_000b7134;
          }
        }
      }
      else if ((local_43c < 0x41) &&
              ((iVar5 = (int)*(char *)((param_2 >> 3) + 0x20000000), iVar5 == 0 ||
               ((int)(param_2 & 7) < iVar5)))) {
        uVar6 = param_2 + (local_43c >> 2);
        iVar5 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
        if ((iVar5 == 0) || ((int)(uVar6 & 7) < iVar5)) {
          uVar6 = iVar2 - 1;
          iVar2 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
          if ((iVar2 == 0) || ((int)(uVar6 & 7) < iVar2)) {
            uVar6 = param_2 + (local_43c * 3 >> 2);
            iVar2 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
            if ((iVar2 == 0) || ((int)(uVar6 & 7) < iVar2)) goto LAB_000b711a;
          }
        }
      }
      iVar2 = __asan_region_is_poisoned(param_2,local_43c);
      if (iVar2 != 0) {
        uVar3 = FUN_000e833c();
        FUN_000d7bcc(uVar3,&local_448,&local_438,iVar2,0,local_43c,0,0);
      }
    }
  }
LAB_000b7134:
  if (param_4 == 0) {
    return;
  }
  iVar2 = FUN_000e2c34(param_4);
  uVar6 = iVar2 + 1;
  local_43c = param_4 + uVar6;
  if (CARRY4(param_4,uVar6)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_440 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar2 = FUN_000dbd74();
      if (iVar2 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_440,&local_448,0,0,0,0);
        }
      }
      else if (*(char *)(iVar2 + 0x6d90) == '\0') {
        local_444 = FUN_000dab68();
        uVar3 = FUN_000dab9c(iVar2);
        *(undefined1 *)(iVar2 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,local_440,&local_448,0,local_444,uVar3,cVar1);
        *(undefined1 *)(iVar2 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_4,uVar6,&local_438);
  }
  if (uVar6 == 0) {
    return;
  }
  if (uVar6 < 0x21) {
    iVar2 = (int)*(char *)((param_4 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(param_4 & 7))) goto LAB_000b718a;
    iVar2 = (int)*(char *)((local_43c - 1 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(local_43c - 1 & 7))) goto LAB_000b718a;
  }
  else {
    if ((0x40 < uVar6) ||
       ((iVar2 = (int)*(char *)((param_4 >> 3) + 0x20000000), iVar2 != 0 &&
        (iVar2 <= (int)(param_4 & 7))))) goto LAB_000b718a;
    uVar4 = param_4 + (uVar6 >> 2);
    iVar2 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(uVar4 & 7))) goto LAB_000b718a;
    iVar2 = (int)*(char *)((local_43c - 1 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(local_43c - 1 & 7))) goto LAB_000b718a;
    uVar4 = param_4 + (uVar6 * 3 >> 2);
    iVar2 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(uVar4 & 7))) goto LAB_000b718a;
  }
  uVar4 = param_4 + (uVar6 >> 1);
  iVar2 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
  if (iVar2 == 0) {
    return;
  }
  if ((int)(uVar4 & 7) < iVar2) {
    return;
  }
LAB_000b718a:
  iVar2 = __asan_region_is_poisoned(param_4,uVar6);
  if (iVar2 != 0) {
    uVar3 = FUN_000e833c();
    FUN_000d7bcc(uVar3,&local_448,&local_438,iVar2,0,uVar6,0,0);
  }
  return;
}
