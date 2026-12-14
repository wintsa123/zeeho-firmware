// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fa78、FUN_0002a528、internal_strlen、FUN_00020938、FUN_00023b8c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_000c2b3f，根据条件分支处理。
// 名称：FUN_0002300c
// 地址：0x2300c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0002300c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char acStack_e0 [200];

  if (DAT_000c2b3f == '\0') {
    iVar3 = -1;
  }
  else {
    uVar1 = FUN_0001fa78();
    if (0xbd < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix_libcdep.cc"
                   ,0x13c,"((internal_strlen(name) < sizeof(shmname) - 10)) != (0)");
    }
    uVar2 = FUN_00020938();
    FUN_00023b8c(acStack_e0,200,"%zu [%s]",uVar2,param_1);
    iVar3 = shm_open(acStack_e0,0x242,0x1c0);
    iVar4 = FUN_00020500(iVar3,param_2);
    VectorShiftRight(CONCAT44(iVar4,iVar4),0x20);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix_libcdep.cc"
                   ,0x142,"((0)) == ((res))");
    }
    iVar4 = shm_unlink(acStack_e0);
    VectorShiftRight(CONCAT44(iVar4,iVar4),0x20);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix_libcdep.cc"
                   ,0x144,"((0)) == ((res))");
    }
  }
  return iVar3;
}
