// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sigaltstack、VectorShiftRight、FUN_000ed6e4、FUN_000e5414，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理。
// 名称：FUN_000e5fe0
// 地址：0xe5fe0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e5fe0(void)

{
  int iVar1;
  sigaltstack local_20;
  sigaltstack local_14;

  local_20.ss_sp = (void *)0x0;
  local_20.ss_flags = 2;
  local_20.ss_size = 0x8000;
  iVar1 = sigaltstack(&local_20,&local_14);
  if (iVar1 != 0) {
    VectorShiftRight(CONCAT44(iVar1,iVar1),0x20);
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix_libcdep.cc"
                 ,0xc3,"((0)) == ((sigaltstack(&altstack, &oldstack)))");
  }
  FUN_000e5414(local_14.ss_sp,local_14.ss_size);
  return;
}
