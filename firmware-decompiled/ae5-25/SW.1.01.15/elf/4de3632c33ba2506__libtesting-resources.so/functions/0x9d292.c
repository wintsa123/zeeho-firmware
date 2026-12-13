// 功能：析构 LoggingOptions 对象。
// 名称：~LoggingOptions
// 地址：0x9d292
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::LoggingOptions::~LoggingOptions() */

LoggingOptions * __thiscall Aws::LoggingOptions::~LoggingOptions(LoggingOptions *this)

{
  std::function<std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>()>::~function
            ((function<std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>()> *)
             (this + 0x18));
  std::function<std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>()>::~function
            ((function<std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>()> *)(this + 8));
  return this;
}
