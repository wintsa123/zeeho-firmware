// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*&&>
// 地址：0x3e71e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*&&
   std::forward<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*&&>(std::remove_reference<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*&&>::type&)
    */

LogSynchronizationData **
std::forward<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*&&>(type *param_1)

{
  return (LogSynchronizationData **)param_1;
}
