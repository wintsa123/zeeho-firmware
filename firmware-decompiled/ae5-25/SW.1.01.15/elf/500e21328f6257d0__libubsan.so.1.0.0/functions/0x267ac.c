// 功能：功能未能确认；函数体调用了 FUN_0002a528。
// 名称：FUN_000267ac
// 地址：0x267ac
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000267ac(void)

{
  if (DAT_004c2ff4 != '\x01') {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_mutex.h"
                 ,0x2a,"((atomic_load(&state_, memory_order_relaxed))) == ((1))",DAT_004c2ff4,
                 DAT_004c2ff4,0,1,0);
  }
  return;
}
