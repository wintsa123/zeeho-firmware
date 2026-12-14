// 功能：实现 __cxa_rethrow_primary_exception：处理相关业务逻辑；调用 FUN_000ed6e4、__asan_handle_no_return，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015af24，根据条件分支处理。
// 名称：__cxa_rethrow_primary_exception
// 地址：0x41970
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __cxa_rethrow_primary_exception(undefined4 param_1)

{
  if (DAT_0015af24 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_interceptors.cc"
                 ,0x14f,"((__interception::real___cxa_rethrow_primary_exception)) != (0)",0,0,0);
  }
  __asan_handle_no_return();
                    /* WARNING: Could not recover jumptable at 0x0004198c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015af24)(param_1);
  return;
}
