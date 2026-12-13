// 功能：通过过程链接表转发对 std::atomic::store 的调用。
// 名称：store
// 地址：0x2f70a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::atomic<Aws::Utils::Threading::DefaultExecutor::State>::store(void)

{
  store();
  return;
}
