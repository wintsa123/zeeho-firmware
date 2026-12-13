// 功能：通过过程链接表转发对 std::get_unexpected 的调用。
// 名称：get_unexpected
// 地址：0xe946c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::get_unexpected(void)

{
  get_unexpected();
  return;
}
