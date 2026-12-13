// 功能：std：读取 unexpected。
// 名称：get_unexpected
// 地址：0x235064
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::get_unexpected() */

undefined4 std::get_unexpected(void)

{
  DataMemoryBarrier(0x1b);
  return __cxxabiv1::__unexpected_handler;
}
