// 功能：转发日志同步函数调用：把函数指针与 LogSynchronizationData*、shared_ptr<ostream>、字符串/char*、bool 参数原样 std::forward 给 __invoke_impl。
// 名称：__invoke<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
// 地址：0x3e6fbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__invoke_result<void (*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,
   std::shared_ptr<std::ostream >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ofstream >,
   std::__cxx11::string, bool>::type std::__invoke<void
   (*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream
   >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ofstream >,
   std::__cxx11::string, bool>(void
   (*&&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,
   std::shared_ptr<std::ostream >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*&&, std::shared_ptr<std::ofstream
   >&&, std::__cxx11::string&&, bool&&) */

void std::
     __invoke<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
               (_func_void_LogSynchronizationData_ptr_shared_ptr_string_ptr_bool *param_1,
               LogSynchronizationData **param_2,shared_ptr *param_3,string *param_4,bool *param_5)

{
  ____std__forward<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool)>_std__remove_reference<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool)>__type___
            (param_1);
  forward<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*>((type *)param_2);
  forward<std::shared_ptr<std::ofstream>>((type *)param_3);
  forward<std::__cxx11::string>((type *)param_4);
  forward<bool>((type *)param_5);
  __invoke_impl<void,void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
            ();
  return;
}
