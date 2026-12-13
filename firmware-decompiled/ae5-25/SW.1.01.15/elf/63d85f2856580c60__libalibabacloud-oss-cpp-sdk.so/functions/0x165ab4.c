// 功能：通过过程链接表转发对 std::chrono::_V2::system_clock::now 的调用。
// 名称：now
// 地址：0x165ab4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::chrono::_V2::system_clock::now(void)

{
  now();
  return;
}
