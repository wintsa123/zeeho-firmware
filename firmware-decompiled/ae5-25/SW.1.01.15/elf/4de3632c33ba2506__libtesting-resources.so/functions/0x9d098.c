// 功能：构造 LoggingOptions 对象。
// 名称：LoggingOptions
// 地址：0x9d098
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::LoggingOptions::LoggingOptions() */

LoggingOptions * __thiscall Aws::LoggingOptions::LoggingOptions(LoggingOptions *this)

{
  *(undefined4 *)this = 0;
  *(undefined **)(this + 4) = PTR_s_aws_sdk__000ef4ac;
  std::function<std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>()>::function
            ((function<std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>()> *)(this + 8));
  std::function<std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>()>::function
            ((function<std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>()> *)
             (this + 0x18));
  return this;
}
