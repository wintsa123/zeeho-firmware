// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000ed6e4、atomic_load，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"。
// 名称：FUN_000e9974
// 地址：0xe9974
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e9974(void)

{
  undefined4 in_r3;

                    /* WARNING: Subroutine does not return */
  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_mutex.h"
               ,0x2a,"((atomic_load(&state_, memory_order_relaxed))) == ((1))",in_r3,in_r3,0,1,0);
}
