// 功能：析构 FormattedLogSystem 对象。
// 名称：~FormattedLogSystem
// 地址：0x3ad46c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::FormattedLogSystem::~FormattedLogSystem() */

FormattedLogSystem * __thiscall
Aws::Utils::Logging::FormattedLogSystem::~FormattedLogSystem(FormattedLogSystem *this)

{
  ~FormattedLogSystem(this);
  operator_delete(this);
  return this;
}
