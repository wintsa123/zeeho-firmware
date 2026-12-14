// 功能：以原子存储方式设置格式化日志系统的日志级别。
// 名称：SetLogLevel
// 地址：0x3ad3b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::FormattedLogSystem::SetLogLevel(Aws::Utils::Logging::LogLevel) */

void __thiscall
Aws::Utils::Logging::FormattedLogSystem::SetLogLevel(FormattedLogSystem *this,undefined4 param_2)

{
  std::atomic<Aws::Utils::Logging::LogLevel>::store(this + 4,param_2,5);
  return;
}
