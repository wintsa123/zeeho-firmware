// 功能：功能未能确认；可见将 1 写入 DAT_00187940 的操作。
// 名称：FUN_000de130
// 地址：0xde130
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000de130(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5)

{
  if ((param_5 == '\0') && (DAT_00187940 == 0)) {
    DAT_00187940 = 1;
    FUN_000e6f10("ERROR: %s failed to %s 0x%zx (%zd) bytes of %s (error code: %d)\n",DAT_0012f958,
                 param_3,param_1,param_1,param_2,param_4);
    FUN_000e59e0();
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.cc"
                 ,0x35,"((0 && \"unable to mmap\")) != (0)");
  }
  FUN_000e0fd4("ERROR: Failed to mmap\n");
                    /* WARNING: Subroutine does not return */
  FUN_000ed68c();
}
