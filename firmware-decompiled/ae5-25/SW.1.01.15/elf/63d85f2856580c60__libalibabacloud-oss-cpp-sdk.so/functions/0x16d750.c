// 功能：通过过程链接表转发对 std::streambuf::pubsync 的调用。
// 名称：pubsync
// 地址：0x16d750
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::streambuf::pubsync(void)

{
  pubsync();
  return;
}
