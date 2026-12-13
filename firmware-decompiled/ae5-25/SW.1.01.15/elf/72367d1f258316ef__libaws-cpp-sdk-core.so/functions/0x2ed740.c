// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::_Tuple_impl<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>&>
// 地址：0x2ed740
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<std::_Tuple_impl<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>&>
                 (_Tuple_impl *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::_Tuple_impl<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>&>
                     (param_1);
  return ptVar1;
}
