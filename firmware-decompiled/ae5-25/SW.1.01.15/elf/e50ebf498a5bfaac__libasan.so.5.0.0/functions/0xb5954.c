// 功能：功能未能确认；可见对 __asan_region_is_poisoned 的调用。
// 名称：__sanitizer_syscall_pre_impl_migrate_pages
// 地址：0xb5954
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_pre_impl_migrate_pages
               (undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_440;
  undefined1 **local_43c;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 uStack_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  if (param_3 == 0) goto LAB_000b59a2;
  if (param_3 < 0xfffffffc) {
    iVar4 = (int)*(char *)((param_3 >> 3) + 0x20000000);
    if (iVar4 == 0) goto LAB_000b597e;
LAB_000b5a16:
    if ((int)(param_3 & 7) < iVar4) goto LAB_000b597e;
  }
  else {
    local_43c = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    uStack_430 = 0;
    local_2c = 0;
    uVar2 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_43c,0x100,uVar2,&local_440,0,0,0,0);
        }
      }
      else if (*(char *)(iVar4 + 0x6d90) == '\0') {
        local_440 = FUN_000dab68();
        uVar3 = FUN_000dab9c(iVar4);
        *(undefined1 *)(iVar4 + 0x6d90) = 1;
        FUN_000e88fc(local_43c,0x100,uVar2,&local_440,0,local_440,uVar3,cVar1);
        *(undefined1 *)(iVar4 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_3,4,local_43c);
    iVar4 = (int)*(char *)((param_3 >> 3) + 0x20000000);
    if (iVar4 != 0) goto LAB_000b5a16;
LAB_000b597e:
    iVar4 = (int)*(char *)((param_3 + 3 >> 3) + 0x20000000);
    if ((iVar4 == 0) || ((int)(param_3 + 3 & 7) < iVar4)) {
      iVar4 = (int)*(char *)((param_3 + 2 >> 3) + 0x20000000);
      if ((iVar4 == 0) || ((int)(param_3 + 2 & 7) < iVar4)) goto LAB_000b59a2;
    }
  }
  iVar4 = __asan_region_is_poisoned(param_3,4);
  if (iVar4 != 0) {
    uVar2 = FUN_000e833c();
    FUN_000d7bcc(uVar2,&local_440,&local_438,iVar4,0,4,0,0);
  }
LAB_000b59a2:
  if (param_4 == 0) {
    return;
  }
  if (param_4 < 0xfffffffc) {
    cVar1 = *(char *)((param_4 >> 3) + 0x20000000);
  }
  else {
    local_43c = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    uStack_430 = 0;
    local_2c = 0;
    uVar2 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_43c,0x100,uVar2,&local_440,0,0,0,0);
        }
      }
      else if (*(char *)(iVar4 + 0x6d90) == '\0') {
        local_440 = FUN_000dab68();
        uVar3 = FUN_000dab9c(iVar4);
        *(undefined1 *)(iVar4 + 0x6d90) = 1;
        FUN_000e88fc(local_43c,0x100,uVar2,&local_440,0,local_440,uVar3,cVar1);
        *(undefined1 *)(iVar4 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_4,4,local_43c);
    cVar1 = *(char *)((param_4 >> 3) + 0x20000000);
  }
  if ((cVar1 == 0) || ((int)(param_4 & 7) < (int)cVar1)) {
    iVar4 = (int)*(char *)((param_4 + 3 >> 3) + 0x20000000);
    if ((iVar4 == 0) || ((int)(param_4 + 3 & 7) < iVar4)) {
      iVar4 = (int)*(char *)((param_4 + 2 >> 3) + 0x20000000);
      if (iVar4 == 0) {
        return;
      }
      if ((int)(param_4 + 2 & 7) < iVar4) {
        return;
      }
    }
  }
  iVar4 = __asan_region_is_poisoned(param_4,4);
  if (iVar4 != 0) {
    uVar2 = FUN_000e833c();
    FUN_000d7bcc(uVar2,&local_440,&local_438,iVar4,0,4,0,0);
  }
  return;
}
