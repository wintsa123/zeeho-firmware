// 功能：功能未能确认；函数体调用了 FUN_000ed6e4、FUN_000e2a6c。
// 名称：__sanitizer_cov_reset
// 地址：0xdee2c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_cov_reset(void)

{
  if (DAT_001899a0 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                 ,0x1b6,"((i)) < ((size_))",&DAT_00189990,0,0);
  }
  FUN_000e2a6c(DAT_00189998,0,DAT_001899a0 << 2);
  return;
}
