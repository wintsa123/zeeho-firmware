// 功能：通过过程链接表转发对 std::atomic::compare_exchange_strong 的调用。
// 名称：compare_exchange_strong
// 地址：0x2ebe44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::atomic<Aws::Utils::Threading::DefaultExecutor::State>::compare_exchange_strong(void)

{
  compare_exchange_strong();
  return;
}
