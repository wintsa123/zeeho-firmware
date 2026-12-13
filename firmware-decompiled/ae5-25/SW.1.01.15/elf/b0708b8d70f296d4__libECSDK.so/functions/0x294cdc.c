// 功能：std：读取 new_handler。
// 名称：get_new_handler
// 地址：0x294cdc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::get_new_handler() */

undefined4 std::get_new_handler(void)

{
  DataMemoryBarrier(0x1b);
  return DAT_00375b9c;
}
