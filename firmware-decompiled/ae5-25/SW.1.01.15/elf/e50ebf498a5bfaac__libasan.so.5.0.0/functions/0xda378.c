// 功能：功能未能确认；检查函数指针 DAT_0015af58 是否为空。
// 名称：FUN_000da378
// 地址：0xda378
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000da378(undefined4 param_1)

{
  if (DAT_0015af58 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_stats.cc"
                 ,0x1b,"((__interception::real_memset)) != (0)",0,0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x000da38a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015af58)(param_1,0,0x110);
  return;
}
