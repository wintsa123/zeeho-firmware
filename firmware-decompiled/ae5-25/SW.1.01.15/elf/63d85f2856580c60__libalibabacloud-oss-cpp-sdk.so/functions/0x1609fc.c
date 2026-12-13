// 功能：通过过程链接表转发对 std::thread::join 的调用。
// 名称：join
// 地址：0x1609fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::thread::join(void)

{
  join();
  return;
}
