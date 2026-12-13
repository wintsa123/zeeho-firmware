// 功能：通过过程链接表转发对 std::atomic::atomic 的调用。
// 名称：atomic
// 地址：0x161b3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::atomic<AlibabaCloud::OSS::ThreadExecutor::State>::atomic(void)

{
  atomic();
  return;
}
