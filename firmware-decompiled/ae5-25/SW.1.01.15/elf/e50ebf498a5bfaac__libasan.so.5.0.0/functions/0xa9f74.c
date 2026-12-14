// 功能：实现 __sanitizer_syscall_pre_impl_recvmmsg：处理相关业务逻辑；调用 CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，操作全局量 DAT_001899b9、DAT_0015e9ec，根据条件分支处理，读写参数对象字段。
// 名称：__sanitizer_syscall_pre_impl_recvmmsg
// 地址：0xa9f74
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_pre_impl_recvmmsg(undefined4 param_1,uint param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_448;
  undefined4 local_444;
  uint local_440;
  uint local_43c;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  uVar4 = param_3 * 0x20;
  local_43c = param_3;
  if (CARRY4(param_2,uVar4)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_444 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(iVar3 + 0x6d90);
        if (local_440 == 0) {
          local_448 = FUN_000dab68();
          uVar2 = FUN_000dab9c(iVar3);
          uVar5 = local_440;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,local_440,local_448,uVar2,cVar1);
          *(char *)(iVar3 + 0x6d90) = (char)uVar5;
        }
      }
    }
    FUN_000d7844(param_2,uVar4,&local_438);
  }
  if (uVar4 == 0) {
    return;
  }
  if (uVar4 < 0x21) {
    iVar3 = (int)*(char *)((param_2 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(param_2 & 7))) goto LAB_000aa032;
    uVar5 = (param_2 + uVar4) - 1;
    iVar3 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar5 & 7))) goto LAB_000aa032;
  }
  else {
    if ((0x40 < uVar4) ||
       ((iVar3 = (int)*(char *)((param_2 >> 3) + 0x20000000), iVar3 != 0 &&
        (iVar3 <= (int)(param_2 & 7))))) goto LAB_000aa032;
    uVar5 = param_2 + (param_3 & 0x7ffffff) * 8;
    iVar3 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar5 & 7))) goto LAB_000aa032;
    uVar5 = (param_2 + uVar4) - 1;
    iVar3 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar5 & 7))) goto LAB_000aa032;
    uVar5 = param_2 + (local_43c * 0x60 >> 2);
    iVar3 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar5 & 7))) goto LAB_000aa032;
  }
  uVar5 = param_2 + (param_3 & 0x7ffffff) * 0x10;
  iVar3 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
  if (iVar3 == 0) {
    return;
  }
  if ((int)(uVar5 & 7) < iVar3) {
    return;
  }
LAB_000aa032:
  iVar3 = __asan_region_is_poisoned(param_2,uVar4);
  if (iVar3 == 0) {
    return;
  }
  uVar2 = FUN_000e833c();
  FUN_000d7bcc(uVar2,&local_448,&local_438,iVar3,0,uVar4,0,0);
  return;
}
