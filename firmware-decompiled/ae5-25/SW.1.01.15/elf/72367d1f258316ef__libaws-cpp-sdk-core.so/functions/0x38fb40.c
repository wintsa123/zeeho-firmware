// 功能：将调用转交给 std::ostream::flush，不传入参数。
// 名称：Flush
// 地址：0x38fb40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::ConsoleLogSystem::Flush() */

void Aws::Utils::Logging::ConsoleLogSystem::Flush(void)

{
  std::ostream::flush();
  return;
}
