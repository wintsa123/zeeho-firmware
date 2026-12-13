// 功能：构造 FormattedLogSystem 对象。
// 名称：FormattedLogSystem
// 地址：0x3904d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::FormattedLogSystem::FormattedLogSystem(Aws::Utils::Logging::LogLevel) */

FormattedLogSystem * __thiscall
Aws::Utils::Logging::FormattedLogSystem::FormattedLogSystem
          (FormattedLogSystem *this,undefined4 param_2)

{
  LogSystemInterface::LogSystemInterface((LogSystemInterface *)this);
  *(undefined **)this = &DAT_0065e550;
  std::atomic<Aws::Utils::Logging::LogLevel>::atomic
            ((atomic<Aws::Utils::Logging::LogLevel> *)(this + 4),param_2);
  return this;
}
