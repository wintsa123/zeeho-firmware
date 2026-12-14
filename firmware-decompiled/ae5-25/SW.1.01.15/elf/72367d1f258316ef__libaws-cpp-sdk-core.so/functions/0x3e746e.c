// 功能：返回std::_Bind 日志同步回调的参数元组第 1 个元素（Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*）的引用，供 std::get<1> 从存储元组中取值。
// 名称：__get_helper<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
// 地址：0x3e746e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*& std::__get_helper<1u,
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ofstream >,
   std::__cxx11::string, bool>(std::_Tuple_impl<1u,
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ofstream >,
   std::__cxx11::string, bool>&) */

LogSynchronizationData **
std::
__get_helper<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
          (_Tuple_impl *param_1)

{
  LogSynchronizationData **ppLVar1;

  ppLVar1 = (LogSynchronizationData **)
            _Tuple_impl<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
            ::_M_head(param_1);
  return ppLVar1;
}
