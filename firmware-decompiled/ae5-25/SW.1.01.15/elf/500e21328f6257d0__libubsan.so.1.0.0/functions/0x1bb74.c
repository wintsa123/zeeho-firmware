// 功能：功能未能确认；函数体调用了 FUN_0002a528、FUN_0001f8b0。
// 名称：__sanitizer_cov_reset
// 地址：0x1bb74
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_cov_reset(void)

{
  if (DAT_000c2aa0 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                 ,0x1b6,"((i)) < ((size_))",&DAT_000c2a90,0,0);
  }
  FUN_0001f8b0(DAT_000c2a98,0,DAT_000c2aa0 << 2);
  return;
}
