// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023d54、zx、s、FUN_00022824、FUN_0002a528，使用字符串 "ERROR: %s failed to %s 0x%zx (%zd) bytes of %…"，并访问全局量 DAT_000c0a40，根据条件分支处理。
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
