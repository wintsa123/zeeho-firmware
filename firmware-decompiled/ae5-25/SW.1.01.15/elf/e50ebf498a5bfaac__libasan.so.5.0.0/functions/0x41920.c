// 功能：功能未能确认；检查函数指针 DAT_0015af20 是否为空。
// 名称：__interceptor___cxa_throw
// 地址：0x41920
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __interceptor___cxa_throw(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_0015af20 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_interceptors.cc"
                 ,0x147,"((__interception::real___cxa_throw)) != (0)",0,0,0);
  }
  __asan_handle_no_return();
                    /* WARNING: Could not recover jumptable at 0x00041944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015af20)(param_1,param_2,param_3);
  return;
}
