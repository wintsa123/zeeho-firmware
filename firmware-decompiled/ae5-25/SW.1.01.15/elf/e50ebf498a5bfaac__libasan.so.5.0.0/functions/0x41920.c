// 功能：实现 __interceptor___cxa_throw：构造异常对象并抛出异常；调用 FUN_000ed6e4、__asan_handle_no_return，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015af20，根据条件分支处理。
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
