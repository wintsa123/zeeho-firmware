// 功能：实现 __sanitizer_syscall_pre_impl_recvmsg：处理相关业务逻辑；调用 FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68、FUN_000dab9c，操作全局量 DAT_001899b9、DAT_0015e9ec，根据条件分支处理，读写参数对象字段。
// 名称：__sanitizer_syscall_pre_impl_recvmsg
// 地址：0xa9e08
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_pre_impl_recvmsg(undefined4 param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_440 [4];
  undefined4 local_43c;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  if (0xffffffe3 < param_2) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar2 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar2,auStack_440,0,0,0,0);
        }
      }
      else if (*(char *)(iVar4 + 0x6d90) == '\0') {
        local_43c = FUN_000dab68();
        uVar3 = FUN_000dab9c(iVar4);
        *(undefined1 *)(iVar4 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,uVar2,auStack_440,0,local_43c,uVar3,cVar1);
        *(undefined1 *)(iVar4 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_2,0x1c,&local_438);
  }
  iVar4 = (int)*(char *)((param_2 >> 3) + 0x20000000);
  if ((iVar4 == 0) || ((int)(param_2 & 7) < iVar4)) {
    iVar4 = (int)*(char *)((param_2 + 0x1b >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(param_2 + 0x1b & 7))) {
      iVar4 = __asan_region_is_poisoned(param_2,0x1c);
      goto joined_r0x000a9f02;
    }
    iVar4 = (int)*(char *)((param_2 + 0xe >> 3) + 0x20000000);
    if (iVar4 == 0) {
      return;
    }
    if ((int)(param_2 + 0xe & 7) < iVar4) {
      return;
    }
  }
  iVar4 = __asan_region_is_poisoned(param_2,0x1c);
joined_r0x000a9f02:
  if (iVar4 == 0) {
    return;
  }
  uVar2 = FUN_000e833c();
  FUN_000d7bcc(uVar2,auStack_440,&local_438,iVar4,0,0x1c,0,0);
  return;
}
