// 功能：返回std::_Bind 日志同步回调的参数元组第 1 个元素（Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*）的引用，供 std::get<1> 从存储元组中取值。
// 名称：__get_helper<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>
// 地址：0x3e750c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*& std::__get_helper<1u,
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream >,
   char const*, bool>(std::_Tuple_impl<1u,
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream >,
   char const*, bool>&) */

LogSynchronizationData **
std::
__get_helper<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>
          (_Tuple_impl *param_1)

{
  LogSynchronizationData **ppLVar1;

  ppLVar1 = (LogSynchronizationData **)
            _Tuple_impl<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>
            ::_M_head(param_1);
  return ppLVar1;
}
