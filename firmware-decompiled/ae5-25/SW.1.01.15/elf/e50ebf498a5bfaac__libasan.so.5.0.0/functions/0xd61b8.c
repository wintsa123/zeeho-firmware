// 功能：功能未能确认；可见对 pthread_setspecific 的调用。
// 名称：FUN_000d61b8
// 地址：0xd61b8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d61b8(void *param_1)

{
  if (DAT_0015dd88 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_posix.cc"
                 ,0x37,"((tsd_key_inited)) != (0)",&DAT_0015dd88,0,0);
  }
  pthread_setspecific(DAT_0015dd8c,param_1);
  return;
}
