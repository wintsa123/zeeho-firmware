// 功能：实现 __sanitizer_syscall_pre_impl_perf_event_open：初始化、分配或创建对象并建立所需关联；调用 CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，操作全局量 DAT_001899b9、DAT_0015e9ec，根据条件分支处理，读写参数对象字段。
// 名称：__sanitizer_syscall_pre_impl_perf_event_open
// 地址：0xb8984
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_pre_impl_perf_event_open(uint param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_448 [4];
  undefined4 local_444;
  undefined4 local_440;
  int local_43c;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  if (param_1 == 0) {
    return;
  }
  uVar5 = *(uint *)(param_1 + 4);
  local_43c = param_1 + uVar5;
  if (CARRY4(param_1,uVar5)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_440 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_440,auStack_448,0,0,0,0);
        }
      }
      else if (*(char *)(iVar4 + 0x6d90) == '\0') {
        local_444 = FUN_000dab68();
        uVar2 = FUN_000dab9c(iVar4);
        *(undefined1 *)(iVar4 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,local_440,auStack_448,0,local_444,uVar2,cVar1);
        *(undefined1 *)(iVar4 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_1,uVar5,&local_438);
  }
  if (uVar5 == 0) {
    return;
  }
  if (uVar5 < 0x21) {
    iVar4 = (int)*(char *)((param_1 >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(param_1 & 7))) goto LAB_000b8a42;
    iVar4 = (int)*(char *)((local_43c - 1U >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(local_43c - 1U & 7))) goto LAB_000b8a42;
  }
  else {
    if ((0x40 < uVar5) ||
       ((iVar4 = (int)*(char *)((param_1 >> 3) + 0x20000000), iVar4 != 0 &&
        (iVar4 <= (int)(param_1 & 7))))) goto LAB_000b8a42;
    uVar3 = param_1 + (uVar5 >> 2);
    iVar4 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(uVar3 & 7))) goto LAB_000b8a42;
    iVar4 = (int)*(char *)((local_43c - 1U >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(local_43c - 1U & 7))) goto LAB_000b8a42;
    uVar3 = param_1 + (uVar5 * 3 >> 2);
    iVar4 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(uVar3 & 7))) goto LAB_000b8a42;
  }
  uVar3 = param_1 + (uVar5 >> 1);
  iVar4 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
  if (iVar4 == 0) {
    return;
  }
  if ((int)(uVar3 & 7) < iVar4) {
    return;
  }
LAB_000b8a42:
  iVar4 = __asan_region_is_poisoned(param_1,uVar5);
  if (iVar4 != 0) {
    uVar2 = FUN_000e833c();
    FUN_000d7bcc(uVar2,auStack_448,&local_438,iVar4,0,uVar5,0,0);
  }
  return;
}
