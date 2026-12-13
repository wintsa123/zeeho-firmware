// 功能：通过过程链接表转发对 std::condition_variable::notify_one 的调用。
// 名称：notify_one
// 地址：0x16e068
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::condition_variable::notify_one(void)

{
  notify_one();
  return;
}
