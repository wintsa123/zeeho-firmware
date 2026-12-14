// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sigaltstack、VectorShiftRight、FUN_000ed6e4、FUN_000e538c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理。
// 名称：FUN_000e5f44
// 地址：0xe5f44
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e5f44(void)

{
  int iVar1;
  sigaltstack sStack_28;
  sigaltstack local_1c;

  iVar1 = sigaltstack((sigaltstack *)0x0,&sStack_28);
  VectorShiftRight(CONCAT44(iVar1,iVar1),0x20);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix_libcdep.cc"
                 ,0xb0,"((0)) == ((sigaltstack(nullptr, &oldstack)))");
  }
  if (sStack_28.ss_flags << 0x1e < 0) {
    local_1c.ss_sp = (void *)FUN_000e538c(0x8000,"SetAlternateSignalStack",0);
    local_1c.ss_flags = 0;
    local_1c.ss_size = 0x8000;
    iVar1 = sigaltstack(&local_1c,(sigaltstack *)0x0);
    VectorShiftRight(CONCAT44(iVar1,iVar1),0x20);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix_libcdep.cc"
                   ,0xbb,"((0)) == ((sigaltstack(&altstack, nullptr)))");
    }
  }
  return;
}
