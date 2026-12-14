// 功能：实现 __sanitizer_cov_reset：清理、释放相关资源或注销对象；调用 FUN_000ed6e4、FUN_000e2a6c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_001899a0，根据条件分支处理。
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
