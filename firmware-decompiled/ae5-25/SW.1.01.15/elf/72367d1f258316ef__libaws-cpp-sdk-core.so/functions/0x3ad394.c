// 功能：调用 std::atomic::operator_cast_to_LogLevel 并返回其结果。
// 名称：GetLogLevel
// 地址：0x3ad394
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::FormattedLogSystem::GetLogLevel() const */

undefined4 __thiscall Aws::Utils::Logging::FormattedLogSystem::GetLogLevel(FormattedLogSystem *this)

{
  undefined4 uVar1;

  uVar1 = std::atomic::operator_cast_to_LogLevel((atomic *)(this + 4));
  return uVar1;
}
