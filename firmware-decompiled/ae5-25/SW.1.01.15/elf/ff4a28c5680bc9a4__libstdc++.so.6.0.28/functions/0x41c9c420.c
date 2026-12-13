// 功能：std：读取 terminate。
// 名称：get_terminate
// 地址：0x41c9c420
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::get_terminate() */

undefined4 std::get_terminate(void)

{
  DataMemoryBarrier(0x1b);
  return __cxxabiv1::__terminate_handler;
}
