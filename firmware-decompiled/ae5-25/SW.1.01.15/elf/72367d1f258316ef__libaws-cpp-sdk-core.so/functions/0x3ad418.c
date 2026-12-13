// 功能：析构 LogSystemInterface 对象。
// 名称：~LogSystemInterface
// 地址：0x3ad418
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::LogSystemInterface::~LogSystemInterface() */

LogSystemInterface * __thiscall
Aws::Utils::Logging::LogSystemInterface::~LogSystemInterface(LogSystemInterface *this)

{
  ~LogSystemInterface(this);
  operator_delete(this);
  return this;
}
