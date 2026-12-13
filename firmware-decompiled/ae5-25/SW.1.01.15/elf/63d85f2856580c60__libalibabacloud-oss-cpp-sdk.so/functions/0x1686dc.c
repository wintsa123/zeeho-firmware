// 功能：通过过程链接表转发对 std::atomic::store 的调用。
// 名称：store
// 地址：0x1686dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::atomic<AlibabaCloud::OSS::ThreadExecutor::State>::store(void)

{
  store();
  return;
}
