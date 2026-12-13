// 功能：功能未能确认；可见将 1 写入 DAT_000c0a40 的操作。
// 名称：FUN_0001ae78
// 地址：0x1ae78
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001ae78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5)

{
  if ((param_5 == '\0') && (DAT_000c0a40 == 0)) {
    DAT_000c0a40 = 1;
    FUN_00023d54("ERROR: %s failed to %s 0x%zx (%zd) bytes of %s (error code: %d)\n",DAT_00055380,
                 param_3,param_1,param_1,param_2,param_4);
    FUN_00022824();
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.cc"
                 ,0x35,"((0 && \"unable to mmap\")) != (0)");
  }
  FUN_0001ddd8("ERROR: Failed to mmap\n");
                    /* WARNING: Subroutine does not return */
  FUN_0002a4d0();
}
