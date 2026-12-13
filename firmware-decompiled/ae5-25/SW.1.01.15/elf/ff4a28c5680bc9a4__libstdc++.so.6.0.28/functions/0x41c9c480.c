// 功能：std：读取 unexpected。
// 名称：get_unexpected
// 地址：0x41c9c480
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::get_unexpected() */

undefined4 std::get_unexpected(void)

{
  DataMemoryBarrier(0x1b);
  return __cxxabiv1::__unexpected_handler;
}
