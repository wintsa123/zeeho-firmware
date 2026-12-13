// 功能：std：设置 terminate。
// 名称：set_terminate
// 地址：0x41c9c3ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::set_terminate(void (*)()) */

undefined4 std::set_terminate(_func_void *param_1)

{
  bool bVar1;
  undefined4 uVar2;

  uVar2 = __cxxabiv1::__terminate_handler;
  if (param_1 == (_func_void *)0x0) {
    param_1 = __gnu_cxx::__verbose_terminate_handler;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(&__cxxabiv1::__terminate_handler);
    bVar1 = (bool)hasExclusiveAccess(&__cxxabiv1::__terminate_handler);
  } while (!bVar1);
  __cxxabiv1::__terminate_handler = param_1;
  DataMemoryBarrier(0x1b);
  return uVar2;
}
