// 功能：功能未能确认；检查函数指针 DAT_0015af28 是否为空。
// 名称：_Unwind_RaiseException
// 地址：0x419b8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void _Unwind_RaiseException(undefined4 param_1)

{
  if (DAT_0015af28 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_interceptors.cc"
                 ,0x158,"((__interception::real__Unwind_RaiseException)) != (0)",0,0,0);
  }
  __asan_handle_no_return();
                    /* WARNING: Could not recover jumptable at 0x000419d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015af28)(param_1);
  return;
}
