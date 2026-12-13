// 功能：通过过程链接表转发对 std::get_new_handler 的调用。
// 名称：get_new_handler
// 地址：0xdff84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::get_new_handler(void)

{
  get_new_handler();
  return;
}
