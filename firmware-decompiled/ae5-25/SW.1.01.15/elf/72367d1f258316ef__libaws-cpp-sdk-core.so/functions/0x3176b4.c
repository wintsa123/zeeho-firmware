// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Utils::Logging::LogLevel_const&>
// 地址：0x3176b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Logging::LogLevel const& std::forward<Aws::Utils::Logging::LogLevel
   const&>(std::remove_reference<Aws::Utils::Logging::LogLevel const&>::type&) */

LogLevel * std::forward<Aws::Utils::Logging::LogLevel_const&>(type *param_1)

{
  return (LogLevel *)param_1;
}
