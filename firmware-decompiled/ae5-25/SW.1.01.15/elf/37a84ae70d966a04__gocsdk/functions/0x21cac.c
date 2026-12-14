// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0001fcb0、FUN_0003a52c、FUN_0001fa6c、FUN_0001e5bc、get_serial_socket，使用字符串 "get_ptmfs_fd return %d,disable command proces…"，并访问全局量 DAT_000b095c，根据条件分支处理。
// 名称：FUN_00021cac
// 地址：0x21cac
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00021cac(void)

{
  int iVar1;
  undefined4 uVar2;
  pthread_t pStack_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  FUN_0001fcb0();
  FUN_0003a52c();
  DAT_000b095c = 1;
  iVar1 = FUN_0001fa6c();
  if (iVar1 == 0) {
    DAT_000b0958 = FUN_0001e5bc();
  }
  else {
    DAT_000b0958 = get_serial_socket();
  }
  iVar1 = FUN_0001fa6c();
  if ((iVar1 == 0) && (DAT_000b0958 < 0)) {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_00088cf8,"get_ptmfs_fd return %d,disable command process",
                          DAT_000b0958);
      uVar2 = 0;
      goto LAB_00021cfe;
    }
  }
  else {
    iVar1 = pthread_create(&pStack_20,(pthread_attr_t *)0x0,(__start_routine *)&FUN_00021aec_1,
                           (void *)0x0);
    if (iVar1 != 0) {
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_00088cf8,"create command thread error\n");
      }
      uVar2 = 0xfffffffe;
      goto LAB_00021cfe;
    }
  }
  uVar2 = 0;
LAB_00021cfe:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
