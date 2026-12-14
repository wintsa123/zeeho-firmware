// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000ed6e4、pipe、FUN_000e36a8、FUN_000e3604，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000e60ec
// 地址：0xe60ec
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000e60ec(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined8 uVar4;
  int local_24;
  int local_20;
  undefined4 local_1c;

  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((uint)(DAT_00187970 * 10) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix_libcdep.cc"
                 ,0x118,"((size)) < ((page_size * 10))",0,param_2,0,DAT_00187970 * 10,0);
  }
  iVar1 = pipe(&local_20);
  if (iVar1 != 0) {
    return false;
  }
  uVar2 = FUN_000e36a8(local_1c,param_1,param_2);
  iVar1 = FUN_000e3604(uVar2,&local_24);
  if (iVar1 == 0) {
    FUN_000e3670(local_20);
    bVar3 = param_2 == uVar2;
    FUN_000e3670(local_1c);
  }
  else {
    uVar4 = VectorShiftRight(CONCAT44(local_24,local_24),0x20);
    if (local_24 != 0xe) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix_libcdep.cc"
                   ,0x121,"((14)) == ((write_errno))",local_24,0xe,0,uVar4);
    }
    FUN_000e3670(local_20);
    FUN_000e3670(local_1c);
    bVar3 = false;
  }
  return bVar3;
}
